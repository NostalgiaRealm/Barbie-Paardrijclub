
/* ==== FUN_522332de @ 522332de ==== 
 * signature: undefined4 __stdcall FUN_522332de(void)
 * body: 522332de-52233300
 */

undefined4 FUN_522332de(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_52233254) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


