
/* ==== FUN_2002889a @ 2002889a ==== 
 * signature: undefined4 __stdcall FUN_2002889a(void)
 * body: 2002889a-200288bc
 */

undefined4 FUN_2002889a(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_20028810) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


