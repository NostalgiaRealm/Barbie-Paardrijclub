
/* ==== FUN_700582c0 @ 700582c0 ==== 
 * signature: int __cdecl FUN_700582c0(int param_1, int param_2, undefined4 param_3)
 * body: 700582c0-70058555
 */

int __cdecl FUN_700582c0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  uint local_44;
  LPVOID local_40;
  int local_3c [2];
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  local_44 = 0;
  iVar1 = FUN_700517d0(param_1,*(uint *)(param_2 + 8));
  pvVar2 = (LPVOID)FUN_70051770(param_1,*(uint *)(param_2 + 8));
  pvVar3 = pvVar2;
  if ((*(uint *)(param_2 + 4) & 0xffff) == 0x20) {
    if (iVar1 != -1) {
      return -0x7788ff6a;
    }
    if (pvVar2 != (LPVOID)0x0) {
      FUN_70059290((int)pvVar2);
      FUN_70057c00(pvVar2);
    }
    pvVar3 = (LPVOID)FUN_70057b90(0x14);
    if (pvVar3 == (LPVOID)0x0) {
      return -0x7ff8fff2;
    }
    iVar1 = FUN_70059240(param_1,pvVar3,*(uint *)(param_2 + 8));
    pvVar2 = (LPVOID)0x0;
    if (iVar1 < 0) {
      FUN_70059290((int)pvVar3);
      FUN_70057c00(pvVar3);
      return iVar1;
    }
  }
  local_40 = (LPVOID)FUN_70057b90(*(int *)(param_1 + 0x80) + 0x14 + *(int *)(param_1 + 0x40));
  if (local_40 == (LPVOID)0x0) {
    return -0x7ff8fff2;
  }
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)local_40);
  *puVar4 = 0x79616c70;
  puVar4[4] = 0x14;
  local_10 = &local_30;
  puVar4[2] = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 8);
  local_30 = *(undefined4 *)(param_2 + 0xc);
  local_14 = 1;
  local_2c = 2;
  local_18 = 0;
  local_20 = 1;
  local_28 = *(int *)(param_2 + 0x10) + param_2;
  local_1c = local_3c;
  local_3c[0] = *(int *)(param_1 + 0x80);
  local_3c[1] = 2;
  local_34 = puVar4 + 5;
  local_24 = 0;
  iVar1 = FUN_70059c60(*(undefined4 *)(param_1 + 0xa0),pvVar2,&local_18,0x34,0x10,pvVar3,&local_24,
                       local_c,local_8);
  if (iVar1 < 0) {
    if ((iVar1 == -0x7ff6fcf4) || (iVar1 == -0x7ff6fcfd)) {
      FUN_70058250(param_1,(int)puVar4,(int *)&local_44,*(uint *)(param_2 + 8));
    }
    else {
LAB_70058509:
      FUN_70058280(param_1,(int)puVar4,iVar1,(int *)&local_44,*(uint *)(param_2 + 8));
    }
  }
  else {
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x84) == 0) {
        iVar1 = FUN_700594e0(param_1,pvVar3);
        if (iVar1 < 0) {
          FUN_70058280(param_1,(int)puVar4,0,(int *)&local_44,*(uint *)(param_2 + 8));
        }
        if (*(int *)(param_1 + 0x84) == 0) goto LAB_70058521;
      }
      iVar1 = FUN_70059530(param_1,*(uint *)(param_2 + 8),param_3);
      goto LAB_70058539;
    }
    if (iVar1 != 0x90312) goto LAB_70058509;
    puVar4[1] = 0x7001c;
    puVar4[3] = local_3c[0];
    local_44 = *(int *)(param_1 + 0x40) + local_3c[0] + 0x14;
  }
LAB_70058521:
  iVar1 = FUN_700519e0(param_1,local_40,local_44,param_3);
LAB_70058539:
  if (local_40 != (LPVOID)0x0) {
    FUN_70057c00(local_40);
  }
  return iVar1;
}


