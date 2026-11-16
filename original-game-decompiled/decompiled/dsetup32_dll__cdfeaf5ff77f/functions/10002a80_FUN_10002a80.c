
/* ==== FUN_10002a80 @ 10002a80 ==== 
 * signature: undefined4 __stdcall FUN_10002a80(void)
 * body: 10002a80-10002bb3
 */

undefined4 FUN_10002a80(void)

{
  int iVar1;
  short local_808 [2];
  undefined1 local_804 [4];
  CHAR local_800 [1024];
  CHAR local_400 [1024];
  
  GetSystemDirectoryA(local_400,0x400);
  wsprintfA(local_800,s__s__s_100084bc,local_400,s_dplay_dll_100084e0);
  iVar1 = DirectXSetupGetFileVersion(local_800,local_808,local_804);
  if (((iVar1 == 1) && (local_808[1] == 4)) && (local_808[0] == 4)) {
    DeleteFileA(local_800);
  }
  wsprintfA(local_800,s__s__s_100084bc,local_400,s_dpwsock_dll_100084d4);
  iVar1 = DirectXSetupGetFileVersion(local_800,local_808,local_804);
  if (((iVar1 == 1) && (local_808[1] == 4)) && (local_808[0] == 4)) {
    DeleteFileA(local_800);
  }
  wsprintfA(local_800,s__s__s_100084bc,local_400,s_dpserial_dll_100084c4);
  iVar1 = DirectXSetupGetFileVersion(local_800,local_808,local_804);
  if (((iVar1 == 1) && (local_808[1] == 4)) && (local_808[0] == 4)) {
    DeleteFileA(local_800);
  }
  return 0;
}


