
/* ==== FUN_10004e60 @ 10004e60 ==== 
 * signature: undefined4 __cdecl FUN_10004e60(uint param_1, int param_2, int param_3)
 * body: 10004e60-10004f98
 */

undefined4 __cdecl FUN_10004e60(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (DAT_10006064 != (HLOCAL)0x0) {
    return 0;
  }
  DAT_10006064 = LocalAlloc(0,param_2 * param_1);
  DAT_10006068 = LocalAlloc(0,param_1 * 0x18);
  DAT_1000606c = LocalAlloc(0,param_3 * 0xc);
  puVar4 = DAT_10006068;
  if (((DAT_10006064 != (HLOCAL)0x0) && (DAT_10006068 != (undefined4 *)0x0)) &&
     (iVar1 = param_3, puVar2 = DAT_1000606c, DAT_1000606c != (undefined4 *)0x0)) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2 = puVar2 + 3;
    }
    uVar3 = 0;
    if (param_1 != 0) {
      do {
        *puVar4 = 0;
        puVar4[2] = 0;
        puVar4[3] = uVar3;
        uVar3 = uVar3 + 1;
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4 = puVar4 + 6;
      } while (uVar3 < param_1);
    }
    DAT_10006018 = param_1;
    DAT_1000605c = 0;
    DAT_10006060 = 0;
    DAT_10006074 = param_2;
    DAT_10006058 = 1;
    DAT_10006078 = param_3;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_10006000);
    return 1;
  }
  if (DAT_10006064 != (HLOCAL)0x0) {
    LocalFree(DAT_10006064);
  }
  if (DAT_10006068 != (undefined4 *)0x0) {
    LocalFree(DAT_10006068);
  }
  if (DAT_1000606c != (undefined4 *)0x0) {
    LocalFree(DAT_1000606c);
  }
  DAT_10006064 = (HLOCAL)0x0;
  DAT_10006068 = (undefined4 *)0x0;
  DAT_1000606c = (undefined4 *)0x0;
  return 0;
}


