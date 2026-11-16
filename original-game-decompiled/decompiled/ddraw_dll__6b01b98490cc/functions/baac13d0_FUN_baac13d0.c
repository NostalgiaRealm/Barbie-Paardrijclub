
/* ==== FUN_baac13d0 @ baac13d0 ==== 
 * signature: int * __cdecl FUN_baac13d0(int * param_1, int param_2)
 * body: baac13d0-baac1515
 */

int * __cdecl FUN_baac13d0(int *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int unaff_retaddr;
  int local_18;
  int *local_14;
  undefined4 local_10;
  int *local_c;
  
  local_c = *(int **)(param_2 + 4);
  if ((local_c[8] & 0x800U) != 0) {
    if ((*(uint *)(*(int *)(*(int *)(*param_1 + 4) + 0x5bc) + 0x18 + param_1[7] * 0x48) & 0x1000) ==
        0) {
      return (int *)0x80070057;
    }
    if (*(int *)(*local_c + 0xc) == 0) {
      return (int *)0x80070057;
    }
  }
  if ((local_c[8] & 0x8000000U) == 0) {
    return (int *)0x80070057;
  }
  local_18 = *param_1;
  pcVar1 = *(code **)(*(int *)(local_18 + 0x40) + 0x22c);
  if (pcVar1 == (code *)0x0) {
    local_14 = (int *)0x80004001;
  }
  else {
    local_14 = param_1;
    local_10 = *(undefined4 *)(param_1[0x23] + 4);
    if (pcVar1 == FUN_baac7d20) {
      iVar2 = FUN_baac7d20((int)&local_18);
    }
    else {
      Ordinal_97(DAT_baadab40);
      iVar2 = (*pcVar1)(&stack0xffffffe4);
      Ordinal_98(DAT_baadab40);
    }
    if (iVar2 != 1) {
      return (int *)0x80004001;
    }
    if (local_14 == (int *)0x0) {
      if (unaff_retaddr != 0) {
        if (param_1[0x23] != 0) {
          *(undefined4 *)(**(int **)(param_1[0x23] + 4) + 0x2c) = 0;
        }
        *(int **)(**(int **)(param_2 + 4) + 0x2c) = param_1;
        param_1[0x23] = param_2;
      }
      FUN_baac1320((int)param_1,param_1[0x16]);
      param_1[0x2b] = *(int *)(*(int *)(*(int *)(param_2 + 4) + 4) + 0x14);
      return (int *)0x0;
    }
  }
  return local_14;
}


