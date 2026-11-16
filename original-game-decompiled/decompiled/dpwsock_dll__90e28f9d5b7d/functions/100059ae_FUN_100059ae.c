
/* ==== FUN_100059ae @ 100059ae ==== 
 * signature: undefined4 __stdcall FUN_100059ae(void)
 * body: 100059ae-100059d0
 */

undefined4 FUN_100059ae(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_10005924) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


