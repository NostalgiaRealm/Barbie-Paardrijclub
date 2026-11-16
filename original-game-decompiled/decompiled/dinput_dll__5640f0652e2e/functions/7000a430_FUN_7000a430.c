
/* ==== FUN_7000a430 @ 7000a430 ==== 
 * signature: undefined4 __stdcall FUN_7000a430(void)
 * body: 7000a430-7000a53e
 */

undefined4 FUN_7000a430(void)

{
  undefined4 uVar1;
  code *pcVar2;
  CHAR local_34 [52];
  
  FUN_70001050();
  pcVar2 = CreateMutexA_exref;
  if (DAT_70010418 == (HANDLE)0x0) {
    FUN_70007c90(local_34,(undefined4 *)&DAT_7000f030);
    pcVar2 = CreateMutexA_exref;
    DAT_70010418 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,local_34);
    if (DAT_70010418 == (HANDLE)0x0) {
      uVar1 = 0x80004005;
      goto LAB_7000a532;
    }
  }
  if (DAT_7001040c == (LPVOID)0x0) {
    FUN_70007c90(local_34,(undefined4 *)&DAT_7000f070);
    DAT_7001044c = CreateFileMappingA((HANDLE)0xffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x1000,
                                      local_34);
    if (DAT_7001044c == (HANDLE)0x0) {
      uVar1 = 0x80004005;
      goto LAB_7000a532;
    }
    DAT_7001040c = MapViewOfFile(DAT_7001044c,6,0,0,0);
    if (DAT_7001040c == (LPVOID)0x0) {
      uVar1 = 0x80004005;
      goto LAB_7000a532;
    }
  }
  if (DAT_70010414 == 0) {
    FUN_70007c90(local_34,(undefined4 *)&DAT_7000f080);
    DAT_70010414 = (*pcVar2)(0,0,local_34);
    if (DAT_70010414 == 0) {
      uVar1 = 0x80004005;
      goto LAB_7000a532;
    }
  }
  if (DAT_70010410 == 0) {
    DAT_70010410 = (int)DAT_7001040c + 4;
  }
  uVar1 = 0;
LAB_7000a532:
  FUN_70001060();
  return uVar1;
}


