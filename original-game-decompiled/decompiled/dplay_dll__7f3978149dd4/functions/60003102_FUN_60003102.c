
/* ==== FUN_60003102 @ 60003102 ==== 
 * signature: undefined4 __stdcall FUN_60003102(void)
 * body: 60003102-60003124
 */

undefined4 FUN_60003102(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_60003078) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


