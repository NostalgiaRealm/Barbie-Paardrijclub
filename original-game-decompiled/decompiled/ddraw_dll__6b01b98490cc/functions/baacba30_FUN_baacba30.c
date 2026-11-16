
/* ==== FUN_baacba30 @ baacba30 ==== 
 * signature: undefined4 __stdcall FUN_baacba30(int param_1)
 * body: baacba30-baacbab4
 */

undefined4 FUN_baacba30(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  HLOCAL pvVar4;
  uint uBytes;
  
  piVar1 = (int *)**(int **)(param_1 + 8);
  iVar2 = piVar1[1];
  iVar3 = *(int *)(iVar2 + 0x18);
  piVar1[0x11] = 0;
  uBytes = iVar3 + 3U & 0xfffffffc;
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  piVar1[0x12] = 0;
  if ((DAT_baadcb74 == 0) && (DAT_baadcb78 == 0x24a)) {
    pvVar4 = (HLOCAL)FUN_baac9270(uBytes,0x20);
  }
  else {
    pvVar4 = LocalAlloc(0x40,uBytes);
  }
  if (pvVar4 == (HLOCAL)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0x8007000e;
    return 1;
  }
  *(HLOCAL *)(iVar2 + 0x14) = pvVar4;
  *(uint *)(*piVar1 + 0x10) = uBytes;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return 1;
}


