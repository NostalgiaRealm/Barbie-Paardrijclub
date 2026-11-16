
/* ==== FUN_00401300 @ 00401300 ==== 
 * signature: undefined4 __stdcall FUN_00401300(void)
 * body: 00401300-00401428
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00401300(void)

{
  HMODULE hModule;
  int iVar1;
  undefined1 local_190 [400];
  
  hModule = LoadLibraryA(s_wsock32_dll_004050b8);
  if (hModule != (HMODULE)0x0) {
    DAT_0040617c = GetProcAddress(hModule,s_WSAStartup_004050ac);
    if (DAT_0040617c != (FARPROC)0x0) {
      DAT_00406168 = GetProcAddress(hModule,s_WSAGetLastError_0040509c);
      if (DAT_00406168 != (FARPROC)0x0) {
        DAT_00406154 = GetProcAddress(hModule,s_gethostbyname_0040508c);
        if (DAT_00406154 != (FARPROC)0x0) {
          DAT_00406178 = GetProcAddress(hModule,s_gethostname_00405080);
          if (DAT_00406178 != (FARPROC)0x0) {
            DAT_00406164 = GetProcAddress(hModule,s_sendto_00405078);
            if (DAT_00406164 != (FARPROC)0x0) {
              DAT_00406158 = GetProcAddress(hModule,s_recvfrom_0040506c);
              if (DAT_00406158 != (FARPROC)0x0) {
                _DAT_0040616c = GetProcAddress(hModule,s_inet_ntoa_00405060);
                if (_DAT_0040616c != (FARPROC)0x0) {
                  DAT_00406170 = GetProcAddress(hModule,s_closesocket_00405054);
                  if (DAT_00406170 != (FARPROC)0x0) {
                    DAT_00406180 = GetProcAddress(hModule,s_setsockopt_00405048);
                    if (DAT_00406180 != (FARPROC)0x0) {
                      DAT_00406150 = GetProcAddress(hModule,&DAT_00405040);
                      if (DAT_00406150 != (FARPROC)0x0) {
                        DAT_0040615c = GetProcAddress(hModule,s_socket_00405038);
                        if (DAT_0040615c != (FARPROC)0x0) {
                          iVar1 = (*DAT_0040617c)(0x101,local_190);
                          if (iVar1 == 0) {
                            return 0;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    FreeLibrary(hModule);
  }
  return 0x887700fa;
}


