#ifndef TESTS_AFP_LOOPBACK_H
#define TESTS_AFP_LOOPBACK_H

// Sockets for the afpfs-ng tests that play the server, on POSIX and Windows.

extern "C" {
#include "afp_socket.h"
}

#ifdef _WIN32
#include <ws2tcpip.h>

// Not cleaned up: the library's event loop uses Winsock until the process ends.
static const int loopback_winsock = [] {
    WSADATA wsa;
    return WSAStartup(MAKEWORD(2, 2), &wsa);
}();
#else
#include <arpa/inet.h>
#include <netinet/in.h>
#endif

#endif // TESTS_AFP_LOOPBACK_H
