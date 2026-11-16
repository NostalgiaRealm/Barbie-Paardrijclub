
/* ==== FUN_beaf6c50 @ beaf6c50 ==== 
 * signature: undefined4 __stdcall FUN_beaf6c50(int * param_1, uint param_2)
 * body: beaf6c50-beaf6d62
 */

undefined4 FUN_beaf6c50(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if ((param_1 == (int *)0x0) || (*(code **)*param_1 != FUN_beaf54a0)) {
    return 0x80070057;
  }
  iVar1 = param_1[1];
  if ((iVar1 == 0) || (param_1[2] == 0)) {
    return 0x80070057;
  }
  if ((param_1[0x6a] & 1U) != 0) {
    return 0x88780032;
  }
  if ((*(uint *)(iVar1 + 0x20) & 4) != 0) {
    (*(code *)((int *)*param_1)[4])(param_1,local_8,local_4);
  }
  uVar3 = (uint)*(ushort *)(*(int *)(iVar1 + 0x10) + 0xc);
  uVar3 = uVar3 * (param_2 / uVar3);
  FUN_beafaa20();
  if ((param_1[0xc] == 0) || (4 < (uint)param_1[0xc])) {
    FUN_beafaa40();
    return 0x88780046;
  }
  if (*(uint *)(iVar1 + 0xc) <= uVar3) {
    FUN_beafaa40();
    return 0x80070057;
  }
  if ((param_1[0xd] & 2U) != 0) {
    *(uint *)(iVar1 + 0x54) = uVar3;
    *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x80;
    FUN_beafaa40();
    return 0;
  }
  uVar2 = FUN_beb01100(iVar1,uVar3);
  FUN_beafaa40();
  return uVar2;
}


