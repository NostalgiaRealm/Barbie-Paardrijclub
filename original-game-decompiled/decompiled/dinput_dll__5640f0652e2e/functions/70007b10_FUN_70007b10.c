
/* ==== FUN_70007b10 @ 70007b10 ==== 
 * signature: byte * __stdcall FUN_70007b10(byte * param_1, int * param_2, uint param_3, byte param_4)
 * body: 70007b10-70007b19
 */

byte * FUN_70007b10(byte *param_1,int *param_2,uint param_3,byte param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iStack_4;
  
  pbVar2 = (byte *)0x0;
  if (param_1 != (byte *)0x0) {
    iStack_4 = 0;
    iVar5 = param_3 * 2;
    do {
      pbVar1 = param_1;
      uVar3 = *pbVar1 - 0x30;
      if (9 < uVar3) {
        iVar4 = (int)(char)(*pbVar1 | 0x20);
        if (5 < iVar4 - 0x61U) {
          return (byte *)0x0;
        }
        uVar3 = iVar4 - 0x57;
      }
      param_1 = pbVar1 + 1;
      iVar5 = iVar5 + -1;
      iStack_4 = iStack_4 * 0x10 + uVar3;
    } while (iVar5 != 0);
    pbVar2 = param_1;
    if ((param_4 != 0) && (pbVar2 = pbVar1 + 2, *param_1 != param_4)) {
      return (byte *)0x0;
    }
    if (0 < (int)param_3) {
      piVar6 = &iStack_4;
      piVar7 = (int *)*param_2;
      for (uVar3 = param_3 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      for (uVar3 = param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(char *)piVar7 = (char)*piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar7 = (int *)((int)piVar7 + 1);
      }
    }
    *param_2 = *param_2 + param_3;
  }
  return pbVar2;
}


