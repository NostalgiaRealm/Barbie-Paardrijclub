
/* ==== FUN_50034cf0 @ 50034cf0 ==== 
 * signature: undefined4 __cdecl FUN_50034cf0(undefined4 param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 * param_7)
 * body: 50034cf0-50034d85
 */

undefined4 __cdecl
FUN_50034cf0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  int local_38;
  undefined1 local_34 [8];
  undefined4 local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_2c = param_1;
  local_28 = param_2;
  local_24 = param_3;
  local_20 = param_4;
  local_1c = param_5;
  local_18 = param_6;
  iVar1 = FUN_50034800(DAT_5004fb70,local_34,&local_38);
  if (iVar1 != 0) {
    uVar2 = FUN_50034d90(param_1,param_2,param_3,param_4,param_5,param_6,1,param_7);
    return uVar2;
  }
  uVar2 = FUN_50034b50(local_38);
  *param_7 = uVar2;
  return 0;
}


