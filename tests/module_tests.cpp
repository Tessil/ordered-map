// SPDX-License-Identifier: MIT

import tsl.ordered_map;

int main() {
  tsl::ordered_map<char, int> map;
  map['a'] = 41;
  map.begin().value()++;

  return map.begin().key() != 'a' || map.at('a') != 42 ||
         map.cbegin().value() != 42;
}
