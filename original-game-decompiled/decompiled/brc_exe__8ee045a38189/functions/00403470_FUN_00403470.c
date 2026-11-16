
/* ==== FUN_00403470 @ 00403470 ==== 
 * signature: undefined4 __stdcall FUN_00403470(int * param_1, undefined4 param_2)
 * body: 00403470-00403672
 */

uint FUN_00403470(int *param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  
  fVar1 = (float)param_1[1];
  iVar2 = param_1[2];
  iVar3 = param_1[3];
  uVar4 = (ushort)(param_2 >> 0x10);
  switch(param_2) {
  case 0:
    param_2 = (uint)uVar4 << 0x10;
    if ((-122.0 < fVar1) && (param_2 = (uint)uVar4 << 0x10, fVar1 < -116.0)) {
      (**(code **)(*param_1 + 4))(0xc2ee0000,iVar2,iVar3);
      return CONCAT22(extraout_var,1);
    }
    break;
  case 1:
    param_2 = (uint)uVar4 << 0x10;
    if ((-55.0 < fVar1) && (param_2 = (uint)uVar4 << 0x10, fVar1 < -50.0)) {
      (**(code **)(*param_1 + 4))(0xc2540000,iVar2,iVar3);
      return CONCAT22(extraout_var_00,1);
    }
    break;
  case 2:
    if ((((15.0 < fVar1) && (fVar1 < 21.0)) ||
        (((float)param_1[2] == 0.0 && ((0.0 < (float)param_1[0xb] * 1000.0 && (15.0 < fVar1)))))) ||
       ((param_2 = (uint)uVar4 << 0x10, (float)param_1[2] == 0.0 &&
        ((param_2 = (uint)uVar4 << 0x10, (float)param_1[0xb] * 1000.0 < 0.0 &&
         (param_2 = (uint)uVar4 << 0x10, fVar1 < 21.0)))))) {
      (**(code **)(*param_1 + 4))(0x41900000,iVar2,iVar3);
      return CONCAT22(extraout_var_01,1);
    }
    break;
  case 3:
    param_2 = (uint)uVar4 << 0x10;
    if ((81.0 < fVar1) && (param_2 = (uint)uVar4 << 0x10, fVar1 < 86.0)) {
      (**(code **)(*param_1 + 4))(0x42a80000,iVar2,iVar3);
      return CONCAT22(extraout_var_02,1);
    }
    break;
  case 4:
    param_2 = (uint)uVar4 << 0x10;
    if ((148.0 < fVar1) && (param_2 = (uint)uVar4 << 0x10, fVar1 < 153.0)) {
      (**(code **)(*param_1 + 4))(0x43170000,iVar2,iVar3);
      return CONCAT22(extraout_var_03,1);
    }
  }
  return param_2 & 0xffff0000;
}


