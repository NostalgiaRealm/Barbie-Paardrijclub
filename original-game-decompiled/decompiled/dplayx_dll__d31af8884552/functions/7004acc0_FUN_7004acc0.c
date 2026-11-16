
/* ==== FUN_7004acc0 @ 7004acc0 ==== 
 * signature: int __cdecl FUN_7004acc0(int param_1, undefined4 * param_2, uint param_3)
 * body: 7004acc0-7004ae86
 */

int __cdecl FUN_7004acc0(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_c;
  uint local_8;
  undefined4 local_4;
  
  if (((*(uint *)(param_1 + 0xc) & 0x200) != 0) && (param_3 != 0)) {
    LeaveCriticalSection(DAT_70067d18);
    iVar3 = FUN_7005d310(*(int **)(param_1 + 0xdc),param_2[2]);
    EnterCriticalSection(DAT_70067d18);
    if (iVar3 < 0) {
      return iVar3;
    }
    param_3 = 0;
  }
  FUN_7004ac70(param_1,(int)param_2,param_3);
  puVar2 = (undefined4 *)param_2[0x12];
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_7004a5c0(*(int *)(param_1 + 4),param_2[2],*(uint *)(puVar2[1] + 8),
                 -(uint)((*(uint *)(param_1 + 0xc) & 0x200) == 0) & param_3);
    puVar2 = puVar1;
  }
  puVar2 = (undefined4 *)param_2[0x13];
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_7004a5c0(*(int *)(param_1 + 4),param_2[2],*(uint *)(puVar2[1] + 8),0);
    puVar2 = puVar1;
  }
  puVar2 = (undefined4 *)param_2[0x16];
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    if ((puVar2[2] & 0x400) == 0) {
      puVar2 = (undefined4 *)puVar2[1];
      FUN_7004a1f0(*(int *)(param_1 + 4),param_2[2],puVar2[2],0);
      FUN_7004acc0(param_1,puVar2,-(uint)((*(uint *)(param_1 + 0xc) & 0x200) == 0) & param_3);
      puVar2 = (undefined4 *)param_2[0x16];
    }
    else {
      FUN_7004a1f0(*(int *)(param_1 + 4),param_2[2],*(uint *)(puVar2[1] + 8),
                   -(uint)((*(uint *)(param_1 + 0xc) & 0x200) == 0) & param_3);
      puVar2 = puVar1;
    }
  }
  if (param_3 != 0) {
    FUN_70055990(param_1,0xc,0,param_2[2]);
  }
  if (((param_2[1] & 0x40) == 0) && (*(int *)(*(int *)(param_1 + 0x10) + 0x24) != 0)) {
    local_c = param_2[2];
    local_4 = *(undefined4 *)(param_1 + 0xc0);
    local_8 = param_2[1];
    (**(code **)(*(int *)(param_1 + 0x10) + 0x24))(&local_c);
  }
  iVar3 = FUN_70051690(param_1,param_2[2]);
  if ((-1 < iVar3) && (iVar3 = FUN_7004ac00(param_1,(int)param_2), -1 < iVar3)) {
    FUN_700499f0(param_2);
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
    iVar3 = 0;
  }
  return iVar3;
}


