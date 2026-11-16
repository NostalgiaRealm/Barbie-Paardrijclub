
/* ==== FUN_beb03b20 @ beb03b20 ==== 
 * signature: undefined __cdecl FUN_beb03b20(int param_1, int param_2, int param_3, int param_4, int param_5)
 * body: beb03b20-beb03c3d
 */

void __cdecl FUN_beb03b20(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *unaff_EBP;
  int iVar7;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_10 = 0;
  local_4 = 0;
  local_8 = 0;
  local_c = 0;
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 0x28) + 0x14);
  while (iVar3 = iVar2, iVar3 != 0) {
    uVar1 = *(uint *)(iVar3 + 0x1a8);
    iVar2 = *(int *)(iVar3 + 0x1c);
    if ((((uVar1 & 1) == 0) && ((uVar1 & 0x10) != 0)) && ((uVar1 & 4) == 0)) {
      if (param_2 != 0) {
        FUN_beb01960(iVar3 + 0xf4,&local_10,&local_4,&local_8,&local_c,unaff_EBP);
      }
      if (((local_c == 0) || (local_10 != 0)) || (iVar4 = 1, param_3 != 0)) {
        iVar4 = 0;
      }
      if (((param_5 == 0) && (local_8 == 0)) || ((local_10 != 0 || (iVar7 = 1, param_3 != 0)))) {
        iVar7 = 0;
      }
      if ((param_4 != 0) || (iVar6 = 0, local_4 != 0)) {
        iVar6 = 1;
      }
      if ((param_3 != 0) || (iVar5 = 0, local_10 != 0)) {
        iVar5 = 1;
      }
      FUN_beb02960(param_1,iVar3 + 0xf4,iVar5,iVar6,iVar7,iVar4);
    }
  }
  return;
}


