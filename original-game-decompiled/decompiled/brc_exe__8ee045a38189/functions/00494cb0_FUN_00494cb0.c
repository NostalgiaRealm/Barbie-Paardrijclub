
/* ==== FUN_00494cb0 @ 00494cb0 ==== 
 * signature: undefined __fastcall FUN_00494cb0(undefined4 * param_1)
 * body: 00494cb0-00494ced
 */

void __fastcall FUN_00494cb0(undefined4 *param_1)

{
  HLOCAL hMem;
  
  *param_1 = &PTR_FUN_007f5f38;
  hMem = *(HLOCAL *)(param_1[2] + 8);
  if (param_1[1] != 0) {
    param_1[1] = 1;
    FUN_00494e30((int)param_1);
  }
  if (hMem != (HLOCAL)0x0) {
    LocalFree(hMem);
  }
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  return;
}


