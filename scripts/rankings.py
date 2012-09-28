import urllib2
import json
import sys


uhunt_api_url = "http://uhunt.felix-halim.net/api/"

def print_ranking(rank_json, user_filter = lambda x: True):
    counter = 1
    for user in rank_json:
        if user_filter(user['name']):
            print counter, user['rank'], user['ac'],  user['name'], user['activity']
            counter += 1


# n_above and n_below are caped at 100 by uhunt api
def get_ranking_around_user(user_id, n_above, n_below):
    uhunt_ranking_url = uhunt_api_url + "ranklist/%d/%d/%d" % (user_id, n_above, n_below)
    rank_list = json.load(urllib2.urlopen(uhunt_ranking_url))
    return rank_list


def get_top_ranking(max_users):
    best_coder_id = 1133 # works while bao_dog remains in top 100! :P
    toplist = get_ranking_around_user(best_coder_id, 100, 100)
    while len(toplist) < max_users:
        bottom_user_id = toplist[len(toplist)-1]['userid']
        toplist.extend(get_ranking_around_user(bottom_user_id, 0, 100))
    return toplist[:max_users]


def load_user_names(filepath):
    users = {}
    for name in open(filepath):
        users[name.strip()] = True
    return users


 
r = get_top_ranking(int(sys.argv[1]))
user_dict = load_user_names(sys.argv[2])

print_ranking(r, lambda x:  x in user_dict )

