
/* ==== FUN_5666dec0 @ 5666dec0 ==== 
 * signature: undefined4 __cdecl FUN_5666dec0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 5666dec0-5666df1a
 */

undefined4 __cdecl FUN_5666dec0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [36];
  
  iVar1 = (**(code **)(param_1 + 0x3b0))(*param_3,param_3[1],param_3[2],param_3[3],param_1);
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x18))(iVar1,0x2e,0,auStack_24);
    uVar2 = (*(code *)**(undefined4 **)(param_1 + 0x34))(param_1,auStack_24);
    return uVar2;
  }
  return 0x80004005;
}


