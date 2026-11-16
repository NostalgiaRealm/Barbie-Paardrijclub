
/* ==== FUN_baac8548 @ baac8548 ==== 
 * signature: undefined __stdcall FUN_baac8548(void)
 * body: baac8548-baac85c9
 */

void FUN_baac8548(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_EBP;
  undefined8 uVar4;
  
  (*(code *)&SUB_baad9788)();
  puVar1 = *(undefined4 **)(unaff_EBP + 0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar1;
  }
  puVar1 = *(undefined4 **)(unaff_EBP + 0x18);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar1;
  }
  uVar3 = SMapLS_IP_EBP_8(0,0);
  uVar4 = SMapLS(*(undefined2 *)(unaff_EBP + 0x10),uVar3);
  *(int *)(unaff_EBP + -0x44) = (int)((ulonglong)uVar4 >> 0x20);
  uVar4 = SMapLS((int)uVar4);
  *(int *)(unaff_EBP + -0x48) = (int)((ulonglong)uVar4 >> 0x20);
  FT_Thunk((int)uVar4);
  SUnMapLS_IP_EBP_8();
  piVar2 = *(int **)(unaff_EBP + 0x14);
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)(short)*piVar2;
  }
  SUnMapLS();
  piVar2 = *(int **)(unaff_EBP + 0x18);
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)(short)*piVar2;
  }
  SUnMapLS();
  FT_Exit20();
  return;
}


