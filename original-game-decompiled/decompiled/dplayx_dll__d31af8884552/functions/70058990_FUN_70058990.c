
/* ==== FUN_70058990 @ 70058990 ==== 
 * signature: int __cdecl FUN_70058990(int param_1, undefined4 param_2, uint param_3, undefined4 * param_4, uint param_5, uint param_6, undefined4 param_7)
 * body: 70058990-70058b34
 */

int __cdecl
FUN_70058990(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4,uint param_5,
            uint param_6,undefined4 param_7)

{
  int iVar1;
  LPVOID pvVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_c;
  int local_8;
  int local_4;
  
  if ((*(int *)(param_1 + 0x1c) == 0) || ((*(uint *)(*(int *)(param_1 + 0x1c) + 4) & 2) == 0)) {
    local_8 = *(int *)(param_1 + 0xa4);
    local_c = (undefined4 *)(param_1 + 0xa8);
  }
  else {
    iVar1 = FUN_700517d0(param_1,param_3);
    if (iVar1 == 0) {
      return -0x7788ff6a;
    }
    if (iVar1 == -1) {
      local_8 = FUN_70051770(param_1,param_3);
      if (local_8 == 0) {
        return -0x7fffbffb;
      }
      local_c = (undefined4 *)(local_8 + 8);
    }
    else {
      local_8 = *(int *)(iVar1 + 0x60);
      local_c = (undefined4 *)(local_8 + 8);
    }
  }
  local_4 = *(int *)(param_1 + 0x84);
  pvVar2 = (LPVOID)FUN_70057b90(*(int *)(param_1 + 0x40) + param_5 + 0x1c + local_4);
  if (pvVar2 == (LPVOID)0x0) {
    return -0x7ff8fff2;
  }
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)pvVar2);
  puVar5 = puVar4 + 7;
  for (uVar3 = param_5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar5 = *param_4;
    param_4 = param_4 + 1;
    puVar5 = puVar5 + 1;
  }
  for (uVar3 = param_5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar5 = *(undefined1 *)param_4;
    param_4 = (undefined4 *)((int)param_4 + 1);
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  }
  *puVar4 = 0x79616c70;
  puVar4[1] = 0x70022;
  puVar4[2] = param_2;
  puVar4[4] = param_5;
  puVar4[3] = 0x1c;
  puVar4[6] = 1;
  if ((param_6 & 0x40) != 0) {
    puVar4[6] = 5;
    FUN_70058e40(param_1,local_c,puVar4[3] + (int)puVar4,&param_5);
  }
  iVar1 = FUN_70058b40(local_8,puVar4[3] + (int)puVar4,puVar4[4],param_5 + puVar4[3] + (int)puVar4,
                       &local_4);
  if (-1 < iVar1) {
    puVar4[5] = local_4;
    iVar1 = FUN_700519e0(param_1,pvVar2,*(int *)(param_1 + 0x40) + param_5 + local_4 + 0x1c,param_7)
    ;
  }
  if (pvVar2 != (LPVOID)0x0) {
    FUN_70057c00(pvVar2);
  }
  return iVar1;
}


