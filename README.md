# twolf.spec98
Updated twolf SPEC98 benchmark for modern C compilers

How To Compile TimberWolf version 4.3
-------------------------------------
(1) If you have already compiled TimberWolf once in this directory and are now
    preparing to compile again in the same directory but for a different
    platform, type "make distclean" to discard all the configuration
    information computed previously.

(2) Type "./configure".  This runs a configuration script created by GNU
    autoconf, which configures TimberWolf for your system and creates a
    Makefile.  The configure script allows you to customize the TimberWolf
    configuration for your site; for details on how you can do this,
    type "./configure -help" or refer to the autoconf documentation (not
    included here).

(3) Type "make".  This will create the program called "TimberWolfSC"

How To Run the Spec Tests.
--------------------------
(1) There are three test directories: test1, test2, test3.  All tests may
    run in turn by typing
    "make test"
    Each test takes a progressively longer time.
    TimberWolf is executed by typing "TimberWolfSC <circuitName>".  For
    example, the test in test1 is executed by
      cd test1
      ../TimberWolfSC stdcell

    A script called comparetw is used to compare the expected value of
    the program.

(2) The runtime of TimberWolf may be adjusted by the appearance of the
    keywords fast and slow in the <circuitName>.par.   The syntax of the
    commands are
      fast <integer>
      slow <integer>
    Both commands may exist in the parameter file.  For example,
      slow 5
      fast 4
    appearing in the <circuitName>.par file make TimberWolfSC run at
    5/4 = 1.25 times slower than the default speed.  Please note
    that if the run time is adjusted, you must run TimberWolf and
    then copy the output of the <circuitName>.pl1 and <circuitName>.pin
    to <circuitName>.pl1.ok and <circuitName>.pin.ok respectively so
    that the comparetw script works properly.

