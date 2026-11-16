
/* ==== FUN_00401f7a @ 00401f7a ==== 
 * signature: undefined4 __stdcall FUN_00401f7a(void)
 * body: 00401f7a-00401f9c
 */

undefined4 FUN_00401f7a(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_00401ef0) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


