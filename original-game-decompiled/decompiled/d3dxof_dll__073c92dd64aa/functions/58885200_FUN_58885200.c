
/* ==== FUN_58885200 @ 58885200 ==== 
 * signature: undefined4 __stdcall FUN_58885200(int param_1)
 * body: 58885200-58885247
 */

undefined4 FUN_58885200(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_8;
  int local_4;
  
  iVar2 = FUN_58884520(param_1,s_flags_588974c0,&local_4,&local_8);
  if (iVar2 == 0) {
    uVar1 = *local_8;
    FUN_58885ab0((int)local_8);
    return uVar1;
  }
  FUN_58884ff0(iVar2);
  return 0;
}


