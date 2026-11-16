
/* ==== FUN_10002000 @ 10002000 ==== 
 * signature: undefined4 __stdcall FUN_10002000(void)
 * body: 10002000-100020af
 */

undefined4 FUN_10002000(void)

{
  char *pcVar1;
  BOOL BVar2;
  CHAR local_118 [4];
  DWORD local_114;
  DWORD local_110;
  DWORD local_10c;
  DWORD local_108;
  CHAR local_104 [260];
  
  GetWindowsDirectoryA(local_118,0x104);
  pcVar1 = FUN_10003240(local_118,'\\');
  if (pcVar1 != (char *)0x0) {
    pcVar1[1] = '\0';
  }
  BVar2 = GetDiskFreeSpaceA(local_118,&local_10c,&local_110,&local_114,&local_108);
  if (BVar2 == 0) {
    return 0xfffffffa;
  }
  if (local_114 * local_110 * local_10c < 0xf00000) {
    DirectXLoadString(0x13a9,local_104,0x104);
    DirectXSetupCallback(0xc,0x10,local_104,0,0);
    return 0xfffffffa;
  }
  return 0;
}


