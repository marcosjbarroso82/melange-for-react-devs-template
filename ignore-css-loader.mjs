// ignore-css-loader.mjs
// Node 20+/24 loader using `register()` API to ignore CSS imports

export async function resolve(specifier, context, nextResolve) {
  if (specifier.endsWith('.css')) {
    // Short-circuit CSS imports to a tiny JS module
    return {
      url: 'data:text/javascript,export default {};',
      format: 'module',
      shortCircuit: true,
    };
  }

  return nextResolve(specifier, context, nextResolve);
}

export async function load(url, context, nextLoad) {
  if (url.startsWith('data:text/javascript,export default {};')) {
    return {
      format: 'module',
      shortCircuit: true,
      source: 'export default {};',
    };
  }

  return nextLoad(url, context, nextLoad);
}