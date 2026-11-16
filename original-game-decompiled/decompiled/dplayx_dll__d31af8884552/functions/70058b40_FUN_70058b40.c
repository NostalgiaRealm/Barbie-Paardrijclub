
/* ==== FUN_70058b40 @ 70058b40 ==== 
 * signature: undefined4 __cdecl FUN_70058b40(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 70058b40-70058bbe
 */

undefined4 __cdecl
FUN_70058b40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined1 *local_4;
  
  local_4 = (undefined1 *)&local_24;
  local_8 = 2;
  local_24 = param_3;
  local_1c = param_2;
  local_18 = *param_5;
  local_14 = 2;
  local_10 = param_4;
  local_c = 0;
  local_20 = 1;
  iVar1 = FUN_70059fc0(param_1,0,&local_c,0);
  if (iVar1 < 0) {
    return 0x887707ee;
  }
  *param_5 = local_18;
  return 0;
}


