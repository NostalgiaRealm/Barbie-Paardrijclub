
/* ==== FUN_004037ca @ 004037ca ==== 
 * signature: undefined4 __stdcall FUN_004037ca(void)
 * body: 004037ca-004037ec
 */

undefined4 FUN_004037ca(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_00403740) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}


