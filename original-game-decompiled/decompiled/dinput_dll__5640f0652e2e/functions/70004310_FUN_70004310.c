
/* ==== FUN_70004310 @ 70004310 ==== 
 * signature: undefined4 __stdcall FUN_70004310(int * param_1)
 * body: 70004310-7000433c
 */

undefined4 FUN_70004310(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0x80004001;
  iVar2 = (int)param_1 - *(int *)(*param_1 + -4);
  FUN_70002050(iVar2);
  if ((*(uint *)(iVar2 + 0x14) & 1) == 0) {
    uVar1 = *(undefined4 *)(iVar2 + 0x78);
  }
  FUN_70002070(iVar2);
  return uVar1;
}


