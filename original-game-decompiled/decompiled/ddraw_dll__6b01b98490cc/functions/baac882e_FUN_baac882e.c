
/* ==== FUN_baac882e @ baac882e ==== 
 * signature: undefined __stdcall FUN_baac882e(void)
 * body: baac882e-baac88a4
 */

void FUN_baac882e(void)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBP;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  
  (*(code *)&SUB_baad9788)();
  puVar1 = *(undefined1 **)(unaff_EBP + 8);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = *puVar1;
    puVar1[0x1b] = puVar1[0x1b];
  }
  if (*(undefined4 **)(unaff_EBP + 8) == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)(unaff_EBP + -0x60);
    *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) | 1;
    puVar4 = *(undefined4 **)(unaff_EBP + 8);
    puVar6 = puVar5;
    for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    uVar7 = SMapLS(puVar5);
    *(int *)(unaff_EBP + -0x44) = (int)((ulonglong)uVar7 >> 0x20);
    *puVar6 = (int)uVar7;
    puVar6[1] = puVar4[1];
    puVar6[2] = puVar4[2];
  }
  FT_Thunk(puVar5);
  if (*(undefined4 **)(unaff_EBP + 8) != (undefined4 *)0x0) {
    puVar5 = (undefined4 *)(unaff_EBP + -0x60);
    puVar4 = *(undefined4 **)(unaff_EBP + 8);
    for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar4 = puVar4 + 1;
    }
    uVar2 = MapSL(*puVar5);
    *puVar4 = uVar2;
    puVar4[1] = puVar5[1];
    puVar4[2] = puVar5[2];
  }
  SUnMapLS();
  FT_Exit4();
  return;
}


