
/* ==== FUN_0042ab29 @ 0042ab29 ==== 
 * signature: undefined __register FUN_0042ab29(int * param_1)
 * body: 0042ab29-0042ab2b
 */

void FUN_0042ab29(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  iVar1 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
  if (0 < iVar1) {
    piVar2 = (int *)FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
    param_1[0x4c] = (int)piVar2;
    (**(code **)(*piVar2 + 8))(piVar2,param_1[0x3f]);
  }
  TWinControl_virtual_27(param_1);
  return;
}


