
/* ==== FUN_1040_054e @ 1040:054e ==== 
 * signature: undefined __stdcall16near FUN_1040_054e(void)
 * body: 1040:054e-1040:05a4
 */

void FUN_1040_054e(undefined2 *param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined2 *puVar5;
  byte *pbVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  byte local_302 [768];
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined2 *)param_1;
  iVar4 = param_3 + param_2 + -0x100;
  if (iVar4 != 0 && 0xff < param_3 + param_2) {
    param_2 = param_2 - iVar4;
  }
  pbVar6 = local_302;
  do {
    puVar3 = puVar5 + 1;
    uVar1 = *puVar5;
    puVar5 = puVar5 + 2;
    uVar2 = *puVar3;
    puVar3 = (uint *)(pbVar6 + 1);
    *pbVar6 = (byte)uVar1 >> 2;
    pbVar6 = pbVar6 + 3;
    *puVar3 = CONCAT11((char)(uVar2 >> 2),(byte)((uint)uVar1 >> 10)) & 0x3fff;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  FUN_1040_05a5(0x1060);
  return;
}


