
/* ==== DirectXSetupGetVersion @ 10001950 ==== 
 * signature: undefined4 __stdcall DirectXSetupGetVersion(uint * param_1, undefined4 * param_2)
 * body: 10001950-100019a1
 */

undefined4 DirectXSetupGetVersion(uint *param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  uint local_8;
  undefined4 local_4;
  
                    /* 0x1950  11  DirectXSetupGetVersion */
  local_8 = 0;
  local_4 = 0;
  bVar1 = FUN_100014d0(&local_8);
  if (CONCAT31(extraout_var,bVar1) == 0) {
    FUN_10001570(&local_8);
  }
  if (param_1 != (uint *)0x0) {
    *param_1 = local_8;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_4;
  }
  return 1;
}


