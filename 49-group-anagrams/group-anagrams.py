class Solution:
    def groupAnagrams(self, strs: list[str]) -> list[list[str]]:
        if len(strs) < 2 :
            return [strs]
        store = {}

        for s in strs:
            key = "".join(sorted(s))
            if key not in store:
                store[key] = []
            store[key].append(s)
        return list(store.values())