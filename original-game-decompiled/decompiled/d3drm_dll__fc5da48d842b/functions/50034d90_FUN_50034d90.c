
/* ==== FUN_50034d90 @ 50034d90 ==== 
 * signature: undefined4 __cdecl FUN_50034d90(undefined4 param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 * param_8)
 * body: 50034d90-50034e81
 */

undefined4 __cdecl
FUN_50034d90(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7,undefined4 *param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 *local_4;
  
  uVar1 = FUN_50010e20((int *)&local_4,0x34);
  if (uVar1 != 0) {
    return DAT_50051afc;
  }
  *local_4 = 0;
  local_4[2] = param_1;
  local_4[1] = 0;
  local_4[3] = param_2;
  local_4[4] = param_3;
  local_4[5] = param_4;
  local_4[6] = param_5;
  local_4[7] = param_6;
  local_4[8] = 0;
  local_4[9] = 0;
  local_4[10] = 0;
  local_4[0xb] = 0;
  local_4[0xc] = 0;
  iVar2 = FUN_50034510(DAT_5004fb70,(int)local_4,(int)local_4,local_4 + 1);
  if (iVar2 != 0) {
    FUN_50010ea0((int)local_4);
    return DAT_50051afc;
  }
  if (param_2 != 0) {
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
  }
  if (param_3 != 0) {
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
  }
  *param_8 = local_4;
  return 0;
}


