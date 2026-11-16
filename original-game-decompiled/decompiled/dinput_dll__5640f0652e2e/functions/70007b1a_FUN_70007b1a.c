
/* ==== FUN_70007b1a @ 70007b1a ==== 
 * signature: byte * __stdcall FUN_70007b1a(undefined4 param_1, undefined4 param_2, int * param_3, uint param_4, byte param_5)
 * body: 70007b1a-70007bb7
 */

byte * FUN_70007b1a(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4,byte param_5)

{
  byte *in_EAX;
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool in_ZF;
  
  if (!in_ZF) {
    iVar4 = param_4 * 2;
    do {
      pbVar1 = in_EAX;
      if ((9 < *pbVar1 - 0x30) && (5 < (int)(char)(*pbVar1 | 0x20) - 0x61U)) {
        return (byte *)0x0;
      }
      pbVar2 = pbVar1 + 1;
      iVar4 = iVar4 + -1;
      in_EAX = pbVar2;
    } while (iVar4 != 0);
    if ((param_5 != 0) && (in_EAX = pbVar1 + 2, *pbVar2 != param_5)) {
      return (byte *)0x0;
    }
    if (0 < (int)param_4) {
      puVar5 = (undefined4 *)register0x00000010;
      puVar6 = (undefined4 *)*param_3;
      for (uVar3 = param_4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      for (uVar3 = param_4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
    }
    *param_3 = *param_3 + param_4;
  }
  return in_EAX;
}


