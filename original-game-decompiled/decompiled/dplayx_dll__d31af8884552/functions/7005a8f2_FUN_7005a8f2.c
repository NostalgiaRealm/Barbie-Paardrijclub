
/* ==== FUN_7005a8f2 @ 7005a8f2 ==== 
 * signature: undefined4 __stdcall FUN_7005a8f2(void)
 * body: 7005a8f2-7005a914
 */

undefined4 FUN_7005a8f2(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_7005a868) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


