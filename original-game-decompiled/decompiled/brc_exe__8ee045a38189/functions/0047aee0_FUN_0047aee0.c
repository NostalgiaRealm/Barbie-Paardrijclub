
/* ==== FUN_0047aee0 @ 0047aee0 ==== 
 * signature: undefined __thiscall FUN_0047aee0(void * this, short * param_1, int * param_2, int param_3, int param_4, int param_5)
 * body: 0047aee0-0047b21e
 */

void __thiscall
FUN_0047aee0(void *this,short *param_1,int *param_2,int param_3,int param_4,int param_5)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  short sVar5;
  code *pcVar6;
  int iVar7;
  undefined2 extraout_var;
  int unaff_EBX;
  short unaff_BP;
  int iVar8;
  int unaff_retaddr;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int local_10;
  int local_c;
  code *local_8;
  int local_4;
  
  iVar3 = *(int *)((int)this + 0xc);
  sVar5 = *(short *)(iVar3 + 0x28);
  pcVar6 = (code *)(int)sVar5;
  iVar8 = (int)*(short *)(iVar3 + 0x2a);
  iVar7 = param_4 - *(int *)(param_3 + 0xac);
  iVar2 = CONCAT22((short)((uint)iVar3 >> 0x10),*param_1);
  iVar3 = iVar7 + *param_1;
  local_8 = (code *)(param_1[2] + iVar7);
  local_4 = param_5 - *(int *)(param_3 + 0xb0);
  uStack_34 = CONCAT22((short)((uint)param_3 >> 0x10),param_1[1]);
  iVar7 = local_4 + param_1[1];
  local_4 = param_1[3] + local_4;
  if (iVar3 < 0) {
    local_10 = (int)pcVar6 - -iVar3 % (int)pcVar6;
    iVar3 = local_10 - iVar3;
LAB_0047afa5:
    local_8 = local_8 + iVar3;
  }
  else {
    local_10 = iVar3;
    if ((int)pcVar6 <= iVar3) {
      local_10 = iVar3 % (int)pcVar6;
      iVar3 = local_10 - iVar3;
      goto LAB_0047afa5;
    }
  }
  if (iVar7 < 0) {
    local_c = iVar8 - -iVar7 % iVar8;
    iVar7 = local_c - iVar7;
LAB_0047aff3:
    local_4 = local_4 + iVar7;
  }
  else {
    local_c = iVar7;
    if (iVar8 <= iVar7) {
      local_c = iVar7 % iVar8;
      iVar7 = local_c - iVar7;
      goto LAB_0047aff3;
    }
  }
  iStack_38 = iVar2;
  if ((int)pcVar6 < (int)local_8) {
LAB_0047b033:
    if (local_4 <= iVar8) {
      iStack_30 = 0;
      iVar3 = **(int **)((int)this + 0xc);
      local_8 = pcVar6;
      uVar4 = (**(code **)(*param_2 + 0x28))(&local_10);
      (**(code **)(iVar3 + 0x20))(uVar4);
      sVar1 = param_1[1];
      iVar3 = **(int **)((int)this + 0xc);
      sVar5 = *param_1 + (sVar5 - unaff_BP);
      goto LAB_0047b206;
    }
LAB_0047b09e:
    if ((int)local_8 <= (int)pcVar6) {
      iStack_30 = 0;
      iVar3 = **(int **)((int)this + 0xc);
      local_4 = iVar8;
      uVar4 = (**(code **)(*param_2 + 0x28))(&local_10);
      (**(code **)(iVar3 + 0x20))(uVar4);
      sVar5 = *param_1;
      sVar1 = (short)(iVar2 - unaff_EBX) + param_1[1];
      iVar3 = **(int **)((int)this + 0xc);
      goto LAB_0047b206;
    }
  }
  else {
    if (local_4 <= iVar8) {
      iStack_30 = 0;
      iVar3 = **(int **)((int)this + 0xc);
      uVar4 = (**(code **)(*param_2 + 0x28))(&local_10);
      (**(code **)(iVar3 + 0x20))(uVar4);
      return;
    }
    if ((int)pcVar6 < (int)local_8) goto LAB_0047b033;
    if (iVar8 < local_4) goto LAB_0047b09e;
  }
  iStack_30 = 0;
  iVar3 = **(int **)((int)this + 0xc);
  local_8 = pcVar6;
  local_4 = iVar8;
  uVar4 = (**(code **)(*param_2 + 0x28))(&local_10);
  (**(code **)(iVar3 + 0x20))(uVar4);
  sVar1 = (short)(iVar2 - unaff_EBX);
  iVar7 = 0;
  iVar3 = **(int **)((int)this + 0xc);
  uVar4 = (*local_8)(&stack0xffffffdc,CONCAT22(extraout_var,*param_1),sVar1 + param_1[1],0);
  (**(code **)(iVar3 + 0x20))(uVar4);
  iVar7 = (unaff_retaddr - iVar8) - iVar7;
  sVar5 = (short)iStack_30 - (short)iStack_38;
  iVar3 = **(int **)((int)this + 0xc);
  iStack_38 = 0;
  iStack_30 = iVar7;
  uVar4 = (*pcVar6)(&iStack_38,CONCAT22((short)((uint)iVar7 >> 0x10),*param_1 + sVar5),
                    CONCAT22((short)((uint)(iVar2 - unaff_EBX) >> 0x10),sVar1 + param_1[1]),0);
  (**(code **)(iVar3 + 0x20))(uVar4);
  sVar1 = param_1[1];
  iVar3 = **(int **)((int)this + 0xc);
  sVar5 = *param_1 + sVar5;
LAB_0047b206:
  uVar4 = (*local_8)(&stack0xffffffdc,sVar5,sVar1,0);
  (**(code **)(iVar3 + 0x20))(uVar4);
  return;
}


