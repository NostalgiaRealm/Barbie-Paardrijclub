
/* ==== FUN_00477a20 @ 00477a20 ==== 
 * signature: undefined __thiscall FUN_00477a20(void * this, ushort param_1, ushort param_2)
 * body: 00477a20-00477aa0
 */

void __thiscall FUN_00477a20(void *this,ushort param_1,ushort param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar5 = 4;
  puVar4 = (undefined1 *)((int)this + (short)param_2 * 4 + 0x9004);
  puVar2 = (undefined1 *)((int)this + (short)param_1 * 4 + 0x9004);
  do {
    uVar1 = *puVar2;
    *puVar2 = *puVar4;
    *puVar4 = uVar1;
    puVar2 = puVar2 + 1;
    puVar4 = puVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  pbVar3 = (byte *)((int)this + 4);
  iVar5 = 0x10;
  do {
    iVar7 = 0x10;
    do {
      iVar6 = 0x10;
      do {
        if (*pbVar3 == param_1) {
          *pbVar3 = (byte)param_2;
        }
        else if (*pbVar3 == param_2) {
          *pbVar3 = (byte)param_1;
        }
        pbVar3 = pbVar3 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  (**(code **)(*(int *)this + 0xc))();
  return;
}


