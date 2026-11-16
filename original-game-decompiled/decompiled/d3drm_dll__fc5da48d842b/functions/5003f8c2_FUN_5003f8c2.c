
/* ==== FUN_5003f8c2 @ 5003f8c2 ==== 
 * signature: undefined4 __stdcall FUN_5003f8c2(void)
 * body: 5003f8c2-5003f8e4
 */

undefined4 FUN_5003f8c2(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_5003f838) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


