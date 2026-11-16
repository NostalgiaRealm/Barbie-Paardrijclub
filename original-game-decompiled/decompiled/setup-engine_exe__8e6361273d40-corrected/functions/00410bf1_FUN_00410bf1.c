
/* ==== FUN_00410bf1 @ 00410bf1 ==== 
 * signature: undefined __register FUN_00410bf1(int * param_1, uint * param_2)
 * body: 00410bf1-00410bf3
 */

void FUN_00410bf1(int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  bool bVar3;
  uint *puStack_14;
  undefined1 uStack_10;
  
  bVar3 = &stack0x00000000 == (undefined1 *)0x14;
  FUN_00403708((uint *)param_1[2],param_2);
  if (!bVar3) {
    if (param_2 != (uint *)0x0) {
      uVar2 = FUN_00407088((char *)param_2);
      if ((char)uVar2 == '\0') {
        uStack_10 = 0xb;
        puStack_14 = param_2;
        uVar2 = FUN_004093a8(0x40a998,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf011,0,
                             &puStack_14);
        FUN_004031a0(uVar2);
      }
    }
    piVar1 = (int *)param_1[1];
    if (piVar1 == (int *)0x0) {
      (**(code **)(*param_1 + 0x1c))(param_1,0,param_1[2],param_2);
    }
    else {
      (**(code **)(*piVar1 + 0x1c))(piVar1,param_1,param_1[2],param_2);
    }
    FUN_00410d74((int)param_1,'\0');
    FUN_00410c7c((int)param_1,param_2);
    FUN_00410d74((int)param_1,'\x01');
  }
  return;
}


