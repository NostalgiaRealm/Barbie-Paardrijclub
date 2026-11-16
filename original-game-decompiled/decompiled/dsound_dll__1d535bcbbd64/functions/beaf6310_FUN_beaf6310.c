
/* ==== FUN_beaf6310 @ beaf6310 ==== 
 * signature: undefined4 __stdcall FUN_beaf6310(int * param_1, uint * param_2)
 * body: beaf6310-beaf6416
 */

undefined4 FUN_beaf6310(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if ((param_1 == (int *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if (param_2 == (uint *)0x0) {
    return 0x80070057;
  }
  FUN_beafaa20();
  uVar2 = param_1[0x6a];
  *param_2 = 0;
  if ((uVar2 & 1) == 0) {
    if ((*(uint *)(iVar1 + 0x20) & 4) == 0) {
      iVar3 = FUN_beaf2430(*(int *)(iVar1 + 0x4c));
      if (iVar3 == 0) goto LAB_beaf63cc;
    }
    else {
      (**(code **)(*param_1 + 0x10))(param_1,local_8,local_4);
      if ((*(uint *)(iVar1 + 0x20) & 1) != 0) goto LAB_beaf63cc;
    }
    *param_2 = *param_2 | 1;
  }
  else if ((uint)param_1[0xc] < 4) {
    if ((param_1[0xd] & 1U) != 0) {
      *param_2 = 1;
    }
  }
  else if ((*(uint *)(iVar1 + 0x20) & 1) == 0) {
    *param_2 = 1;
  }
LAB_beaf63cc:
  if (((*(uint *)(iVar1 + 0x20) & 0x20) != 0) && ((*param_2 & 1) != 0)) {
    *param_2 = *param_2 | 4;
  }
  if ((param_1[0xd] & 2U) != 0) {
    *param_2 = *param_2 | 2;
  }
  FUN_beafaa40();
  return 0;
}


