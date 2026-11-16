
/* ==== FUN_500410d0 @ 500410d0 ==== 
 * signature: undefined __cdecl FUN_500410d0(int * param_1)
 * body: 500410d0-50041129
 */

void __cdecl FUN_500410d0(int *param_1)

{
  int iVar1;
  _SYSTEMTIME local_10;
  
  GetLocalTime(&local_10);
  iVar1 = FUN_50044440(local_10._0_4_ & 0xffff,(uint)local_10._0_4_ >> 0x10,(uint)local_10.wDay,
                       local_10._8_4_ & 0xffff,(uint)local_10._8_4_ >> 0x10,local_10._12_4_ & 0xffff
                      );
  if (param_1 != (int *)0x0) {
    *param_1 = iVar1;
  }
  return;
}


