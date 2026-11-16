
/* ==== FUN_00405ab8 @ 00405ab8 ==== 
 * signature: undefined __register FUN_00405ab8(int * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 00405ab8-00405b18
 */

void FUN_00405ab8(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_EDX;
  byte local_1006 [2];
  int *piStack_1004;
  
  piStack_1004 = param_1;
  iVar1 = FUN_004032ec((int)param_2);
  uVar2 = FUN_00405768(local_1006,(byte *)0x1001,param_2,param_4,param_3,iVar1);
  if (uVar2 == 0x1001) {
    FUN_004053d4(0xffa7,extraout_EDX);
  }
  FUN_00403258(param_1,(undefined4 *)local_1006,uVar2);
  return;
}


