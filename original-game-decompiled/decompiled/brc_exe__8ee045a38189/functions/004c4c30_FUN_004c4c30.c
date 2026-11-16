
/* ==== FUN_004c4c30 @ 004c4c30 ==== 
 * signature: undefined __fastcall FUN_004c4c30(int * param_1)
 * body: 004c4c30-004c4d14
 */

void __fastcall FUN_004c4c30(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  int *piVar5;
  void *pvVar6;
  void *pvVar7;
  byte *pbVar8;
  undefined2 *puVar9;
  int *unaff_EDI;
  int iVar10;
  void *pvVar11;
  
  piVar5 = FUN_0046c780();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x54))();
  sVar4 = (**(code **)(*param_1 + 0xc))();
  if ((sVar4 != 0) && (piVar5 != (int *)0x0)) {
    pvVar6 = operator_new(0x400);
    pvVar7 = operator_new(0x600);
    pvVar11 = pvVar6;
    (**(code **)(*piVar5 + 0x10))(piVar5,0,0,0x100,pvVar6);
    pbVar8 = (byte *)((int)pvVar6 + 2);
    iVar10 = 0x100;
    puVar9 = (undefined2 *)((int)pvVar7 + 4);
    do {
      bVar2 = *pbVar8;
      pbVar1 = pbVar8 + -2;
      bVar3 = pbVar8[-1];
      pvVar11 = (void *)CONCAT22((short)((uint)pvVar11 >> 0x10),(ushort)bVar2);
      pbVar8 = pbVar8 + 4;
      puVar9[-2] = CONCAT11(*pbVar1,*pbVar1);
      puVar9[-1] = CONCAT11(bVar3,bVar3);
      iVar10 = iVar10 + -1;
      *puVar9 = CONCAT11(bVar2,bVar2);
      puVar9 = puVar9 + 3;
    } while (iVar10 != 0);
    iVar10 = *unaff_EDI;
    (**(code **)(iVar10 + 0x20))(0x100);
    (**(code **)(iVar10 + 0x10))(pvVar11,0x100);
    FUN_007dd9e0(pvVar11);
    FUN_007dd9e0(pvVar6);
  }
  return;
}


