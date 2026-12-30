project('pkex-pk2', 'c', version: '0.1',
  default_options: ['b_lundef=false', 'optimization=3', 'warning_level=2', 'debug=false'])

# invoke the subproject to get its dependencies
subproject('kernel')
freestanding_hdrs = dependency('freestanding_hdrs', required: true)
kincludes = dependency('kincludes', required: true)

# build pkex-tool executable
subproject('pkxtool', default_options: ['debug=true'])

# get all sources.
subdir('src')

c_args = [
  '-ffreestanding',
  '-fno-builtin',
  '-mno-red-zone',
  '-fno-stack-protector',
  '-mgeneral-regs-only',
  '-fno-plt'
]

ld_flags = [
  '-nostdlib',
  '-z','norelro',
]
if (not meson.is_cross_build())
  ld_flags += ['-z','noseparate-code']
endif

shared_module('module', src, dependencies: [freestanding_hdrs, kincludes],
  c_args: c_args,
  link_args: ld_flags,
  name_prefix: '',
  name_suffix: 'elf')
