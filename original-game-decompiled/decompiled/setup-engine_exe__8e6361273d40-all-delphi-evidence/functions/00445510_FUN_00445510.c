
/* ==== FUN_00445510 @ 00445510 ==== 
 * signature: int * __register FUN_00445510(int param_1, int param_2)
 * body: 00445510-00445585
 */

int * FUN_00445510(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  
  if (param_2 == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xc) + -1;
    if (-1 < iVar2) {
      do {
        piVar1 = *(int **)(*(int *)(param_1 + 4) + iVar2 * 4);
        if (param_2 == *piVar1) {
          return piVar1;
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != -1);
    }
    piVar1 = (int *)FUN_00402650(0x10);
    *piVar1 = param_2;
    iVar2 = FUN_00431064(0x430e4c,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
    piVar1[3] = iVar2;
    iVar2 = FUN_00431300(0x430e8c,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00);
    piVar1[2] = iVar2;
    iVar2 = FUN_00431300(0x430e8c,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),extraout_ECX_01);
    piVar1[1] = iVar2;
    FUN_00431134(param_1,piVar1);
  }
  return piVar1;
}


