
/* ==== FUN_56664930 @ 56664930 ==== 
 * signature: int __stdcall FUN_56664930(int param_1, int param_2, int param_3, int param_4)
 * body: 56664930-56664a18
 */

int FUN_56664930(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_14 = *unaff_FS_OFFSET;
  puStack_c = &DAT_56680188;
  pcStack_10 = FUN_56679c70;
  *unaff_FS_OFFSET = &local_14;
  if (param_1 == 0) {
    iVar1 = -0x7789ff7e;
  }
  else if (param_2 == 0) {
    iVar1 = -0x7789ff7e;
  }
  else {
    local_8 = 0xffffffff;
    iVar1 = *(int *)(param_1 + 4);
    if ((*(int *)(iVar1 + 0x550) - iVar1 == 0x554) && (*(int *)(iVar1 + 0x38c) == 0)) {
      LeaveCriticalSection(DAT_56687464);
      iVar1 = -0x7789fd07;
    }
    else if ((param_3 == 0) && (param_3 = *(int *)(iVar1 + 0x28), param_3 == 0)) {
      iVar1 = -0x7ff8ffa9;
    }
    else if (param_4 == 1) {
      iVar1 = FUN_56664a50(iVar1,param_2,param_3,0x1f);
    }
    else if (param_4 == 2) {
      iVar1 = FUN_56664a50(iVar1,param_2,param_3,0x1e);
    }
    else {
      iVar1 = -0x7ff8ffa9;
    }
  }
  *unaff_FS_OFFSET = local_14;
  return iVar1;
}


