
/* ==== FUN_00401280 @ 00401280 ==== 
 * signature: undefined __fastcall FUN_00401280(int param_1)
 * body: 00401280-004013dc
 */

void __fastcall FUN_00401280(int param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  short unaff_BX;
  longlong lVar4;
  float fVar5;
  undefined4 local_28;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 auStack_18 [24];
  
  if ((((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 0x10) != 0)) &&
      (*(int *)(*(int *)(param_1 + 0xc) + 0x48) == 0)) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x94), iVar2 != 0)) {
    (**(code **)(*DAT_0080a48c + 8))(&local_24,&local_28);
    fVar5 = (float)(int)unaff_BX;
    if (*(short *)(*(int *)(param_1 + 0x10) + 0xfa) == 0) {
      local_28 = *(undefined4 *)(iVar2 + 0xac);
      local_24 = *(int *)(iVar2 + 0xb0);
      uStack_20 = *(undefined4 *)(iVar2 + 0xb4);
      uStack_1c = *(undefined4 *)(iVar2 + 0xb8);
      fVar5 = fVar5 - (float)local_24;
    }
    __ftol();
    lVar4 = __ftol();
    (**(code **)(**(int **)(param_1 + 0xc) + 0x68))(auStack_18);
    sVar1 = *(short *)(param_1 + 0x18);
    sVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0x70))(iVar2,(int)lVar4,fVar5);
    *(short *)(param_1 + 0x18) = sVar3;
    if (sVar3 != sVar1) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0xec);
      if (sVar3 == 0) {
        if (0 < (int)(*(int *)(iVar2 + 0xcc) - *(int *)(iVar2 + 200) & 0xfffffff8U)) {
          (**(code **)(*(int *)(iVar2 + 0xc4) + 4))(0,1);
        }
      }
      else if (*(int *)(param_1 + 0x14) < *(int *)(iVar2 + 0xcc) - *(int *)(iVar2 + 200) >> 3) {
        (**(code **)(*(int *)(iVar2 + 0xc4) + 4))(*(int *)(param_1 + 0x14),1);
        return;
      }
    }
  }
  return;
}


