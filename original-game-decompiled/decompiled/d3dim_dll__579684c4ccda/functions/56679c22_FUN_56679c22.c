
/* ==== FUN_56679c22 @ 56679c22 ==== 
 * signature: undefined4 __stdcall FUN_56679c22(void)
 * body: 56679c22-56679c44
 */

undefined4 FUN_56679c22(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_56679b98) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


