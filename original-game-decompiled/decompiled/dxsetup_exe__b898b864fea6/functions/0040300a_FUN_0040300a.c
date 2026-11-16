
/* ==== FUN_0040300a @ 0040300a ==== 
 * signature: undefined4 __stdcall FUN_0040300a(void)
 * body: 0040300a-0040302c
 */

undefined4 FUN_0040300a(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_00402f80) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


