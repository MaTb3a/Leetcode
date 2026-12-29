// Last updated: 12/29/2026, 7:41:58 PM
/**
 * @param {number} n
 * @param {number[][]} edges
 * @param {number[][]} query
 * @return {number[]}
 */
var minimumCost = function(n, edges, query) {
    const parent = Array.from({ length: n }, (_, i) => i);
    const costs = new Array(n).fill(-1);
    
    const find = (u) => {
      if (parent[u] !== u) {
        parent[u] = find(parent[u]);
      }
      return parent[u];
    };
    
    const join = (u, v, w) => {
      const rootU = find(u);
      const rootV = find(v);
      costs[rootU] = costs[rootV] = (costs[rootU] & costs[rootV] & w);
      parent[rootV] = rootU;
    };
    
    const calc = (u, v) => {
      const rootU = find(u);
      const rootV = find(v);
      return rootU !== rootV ? -1 : costs[rootU];
    };
    
    for (const [u, v, w] of edges) {
      join(u, v, w);
    }
    
    const result = [];
    for (const [u, v] of query) {
      result.push(calc(u, v));
    }
    
    return result;
  

};