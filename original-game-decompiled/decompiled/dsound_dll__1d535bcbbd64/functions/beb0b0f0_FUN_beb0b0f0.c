
/* ==== FUN_beb0b0f0 @ beb0b0f0 ==== 
 * signature: undefined4 __thiscall FUN_beb0b0f0(void * this, int param_1, int param_2)
 * body: beb0b0f0-beb0b1f4
 */

undefined4 __thiscall FUN_beb0b0f0(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_beb0b360(this);
  *(int *)this = param_1;
  *(int *)((int)this + 4) = param_1;
  if (param_1 != 0) {
    iVar2 = FUN_beb08f20(param_1 << 3);
    *(int *)((int)this + 8) = iVar2;
    if (iVar2 == 0) {
      local_4 = 0x8007000e;
    }
    else {
      local_8 = 0;
      if (0 < *(int *)this) {
        local_c = 0;
        piVar6 = (int *)(param_2 + 4);
        do {
          iVar2 = *(int *)((int)this + 8);
          iVar4 = piVar6[-1];
          *(int *)(local_c + iVar2) = iVar4;
          if (iVar4 == -1) {
            *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
          }
          puVar1 = (undefined4 *)(local_c + 4 + iVar2);
          if (*(int *)(local_c + 4 + iVar2) == 0) {
            if (*(int *)(DAT_beb0d000 + 0x30) == 0) {
              uVar3 = ConvertToGlobalHandle(*piVar6);
              *puVar1 = uVar3;
            }
            else {
              uVar3 = OpenVxDHandle();
              *puVar1 = uVar3;
            }
          }
          else {
            iVar4 = local_8 + 1;
            if (iVar4 < *(int *)this) {
              piVar5 = (int *)(param_2 + 4 + iVar4 * 8);
              do {
                if (*piVar5 == *piVar6) {
                  *(undefined4 *)(iVar2 + 4 + iVar4 * 8) = *puVar1;
                }
                piVar5 = piVar5 + 2;
                iVar4 = iVar4 + 1;
              } while (iVar4 < *(int *)this);
            }
          }
          piVar6 = piVar6 + 2;
          local_c = local_c + 8;
          local_8 = local_8 + 1;
        } while (local_8 < *(int *)this);
      }
    }
  }
  return local_4;
}


