/*
 * iOS simulator (iOS 26) compatibility exports for libsystem_pthread.
 */

#define EXPORT __attribute__((visibility("default")))

// pthread_install_workgroup_functions_np: pthread_workgroup.c (upstream Darling, as Apple's libpthread)

