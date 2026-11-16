
/* ==== FUN_baac8d22 @ baac8d22 ==== 
 * signature: undefined4 __stdcall FUN_baac8d22(void)
 * body: baac8d22-baac8d44
 */

undefined4 FUN_baac8d22(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_baac8c98) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


