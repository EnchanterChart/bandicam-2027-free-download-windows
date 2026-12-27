project('bandicam_2027', 'c', version : '27.0.7.2687', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('threads')]

executable('bandicam_2027', 'bin/main.c', 'src/events.c', 'src/input.c', dependencies : deps, install : true)
