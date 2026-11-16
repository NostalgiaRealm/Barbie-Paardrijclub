
/* ==== FUN_baad1f50 @ baad1f50 ==== 
 * signature: undefined __cdecl FUN_baad1f50(undefined8 * param_1, undefined8 * param_2, int param_3, int param_4, int param_5)
 * body: baad1f50-baad1ffa
 */

void __cdecl
FUN_baad1f50(undefined8 *param_1,undefined8 *param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  pbVar4 = (byte *)(param_3 + 1);
  bVar2 = *pbVar4;
  while (bVar2 != 0) {
    while( true ) {
      bVar2 = *pbVar4;
      uVar3 = (uint)bVar2;
      pbVar4 = pbVar4 + 1;
      if (bVar2 == 0) break;
      if ((char)bVar2 < '\0') {
        param_2 = (undefined8 *)((int)param_2 + (0x100 - uVar3));
        param_1 = (undefined8 *)((int)param_1 + (0x100 - uVar3));
      }
      else {
        puVar5 = param_2;
        puVar7 = param_1;
        if ((char)bVar2 < '\t') {
          do {
            *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
            bVar2 = (char)uVar3 - 1;
            uVar3 = (uint)bVar2;
            param_2 = (undefined8 *)((int)puVar5 + 1);
            puVar5 = (undefined8 *)((int)puVar5 + 1);
            param_1 = (undefined8 *)((int)puVar7 + 1);
            puVar7 = (undefined8 *)((int)puVar7 + 1);
          } while (bVar2 != 0);
        }
        else {
          if (((uint)param_1 & 7) == 0) goto LAB_baad1fbd;
          if (((uint)param_1 & 1) != 0) {
            puVar7 = (undefined8 *)((int)param_1 + 1);
            puVar5 = (undefined8 *)((int)param_2 + 1);
            *(undefined1 *)param_1 = *(undefined1 *)param_2;
            uVar3 = (uint)(byte)(bVar2 - 1);
          }
          puVar6 = puVar5;
          puVar8 = puVar7;
          if (((uint)puVar7 & 2) != 0) {
            puVar8 = (undefined8 *)((int)puVar7 + 2);
            puVar6 = (undefined8 *)((int)puVar5 + 2);
            *(undefined2 *)puVar7 = *(undefined2 *)puVar5;
            uVar3 = (uint)(byte)((char)uVar3 - 2);
          }
          param_2 = puVar6;
          param_1 = puVar8;
          if (((uint)puVar8 & 4) != 0) {
            param_1 = (undefined8 *)((int)puVar8 + 4);
            param_2 = (undefined8 *)((int)puVar6 + 4);
            *(undefined4 *)puVar8 = *(undefined4 *)puVar6;
            uVar3 = (uint)(byte)((char)uVar3 - 4);
          }
          bVar1 = (byte)uVar3;
          while (bVar2 = (byte)uVar3, '\a' < (char)bVar1) {
LAB_baad1fbd:
            *param_1 = *param_2;
            param_2 = param_2 + 1;
            param_1 = param_1 + 1;
            bVar1 = bVar2 - 8;
            uVar3 = (uint)bVar1;
          }
          puVar5 = param_2;
          puVar7 = param_1;
          if ((uVar3 & 4) != 0) {
            puVar7 = (undefined8 *)((int)param_1 + 4);
            puVar5 = (undefined8 *)((int)param_2 + 4);
            *(undefined4 *)param_1 = *(undefined4 *)param_2;
          }
          puVar6 = puVar5;
          puVar8 = puVar7;
          if ((uVar3 & 2) != 0) {
            puVar8 = (undefined8 *)((int)puVar7 + 2);
            puVar6 = (undefined8 *)((int)puVar5 + 2);
            *(undefined2 *)puVar7 = *(undefined2 *)puVar5;
          }
          param_2 = puVar6;
          param_1 = puVar8;
          if ((uVar3 & 1) != 0) {
            param_1 = (undefined8 *)((int)puVar8 + 1);
            param_2 = (undefined8 *)((int)puVar6 + 1);
            *(undefined1 *)puVar8 = *(undefined1 *)puVar6;
          }
        }
      }
    }
    param_1 = (undefined8 *)((int)param_1 + param_4);
    param_2 = (undefined8 *)((int)param_2 + param_5);
    bVar2 = *pbVar4;
  }
  return;
}


