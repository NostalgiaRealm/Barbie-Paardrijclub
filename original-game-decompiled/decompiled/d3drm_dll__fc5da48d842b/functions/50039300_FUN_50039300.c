
/* ==== FUN_50039300 @ 50039300 ==== 
 * signature: bool __stdcall FUN_50039300(int * param_1, undefined4 param_2, int param_3)
 * body: 50039300-5003930a
 */

bool FUN_50039300(int *param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 auStack_5c [10];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_4;
  
  puVar3 = auStack_5c;
  for (iVar2 = 0x17; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_5c[0] = 0x5c;
  auStack_5c[1] = 0xf8ec;
  uStack_34 = 0x40;
  uStack_30 = 0x80;
  uStack_2c = 8;
  uStack_1c = 0x2000;
  auStack_5c[2] = 1;
  uStack_14 = 1;
  uStack_c = 1;
  uStack_18 = 9;
  uStack_10 = 0x42;
  iVar2 = (**(code **)(*param_1 + 0x20))(param_1,auStack_5c,param_3);
  if (iVar2 == 0) {
    uVar1 = FUN_500393b0(uStack_4);
    return (*(uint *)(param_3 + 0xb0) & uVar1) != 0;
  }
  return false;
}


