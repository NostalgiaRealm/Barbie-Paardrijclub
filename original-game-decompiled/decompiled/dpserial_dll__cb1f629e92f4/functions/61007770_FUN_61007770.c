
/* ==== FUN_61007770 @ 61007770 ==== 
 * signature: undefined4 __cdecl FUN_61007770(uint param_1, int param_2, int param_3)
 * body: 61007770-610078a8
 */

undefined4 __cdecl FUN_61007770(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (DAT_61008fa0 != (HLOCAL)0x0) {
    return 0;
  }
  DAT_61008fa0 = LocalAlloc(0,param_2 * param_1);
  DAT_61008fa4 = LocalAlloc(0,param_1 * 0x18);
  DAT_61008fa8 = LocalAlloc(0,param_3 * 0xc);
  puVar4 = DAT_61008fa4;
  if (((DAT_61008fa0 != (HLOCAL)0x0) && (DAT_61008fa4 != (undefined4 *)0x0)) &&
     (iVar1 = param_3, puVar2 = DAT_61008fa8, DAT_61008fa8 != (undefined4 *)0x0)) {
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
    DAT_61008440 = param_1;
    DAT_61008f98 = 0;
    DAT_61008f9c = 0;
    DAT_61008fb0 = param_2;
    DAT_61008f94 = 1;
    DAT_61008fb4 = param_3;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_61008428);
    return 1;
  }
  if (DAT_61008fa0 != (HLOCAL)0x0) {
    LocalFree(DAT_61008fa0);
  }
  if (DAT_61008fa4 != (undefined4 *)0x0) {
    LocalFree(DAT_61008fa4);
  }
  if (DAT_61008fa8 != (undefined4 *)0x0) {
    LocalFree(DAT_61008fa8);
  }
  DAT_61008fa0 = (HLOCAL)0x0;
  DAT_61008fa4 = (undefined4 *)0x0;
  DAT_61008fa8 = (undefined4 *)0x0;
  return 0;
}


