
/* ==== FUN_004033de @ 004033de ==== 
 * signature: undefined4 __stdcall FUN_004033de(void)
 * body: 004033de-00403400
 */

undefined4 FUN_004033de(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_00403354) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


