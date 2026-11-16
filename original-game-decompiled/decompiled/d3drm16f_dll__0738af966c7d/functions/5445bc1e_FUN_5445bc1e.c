
/* ==== FUN_5445bc1e @ 5445bc1e ==== 
 * signature: undefined __fastcall FUN_5445bc1e(undefined4 param_1, int param_2)
 * body: 5445bc1e-5445bc4f
 */

void __fastcall FUN_5445bc1e(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 *puVar3;
  
  puVar3 = (undefined2 *)(unaff_EDI + 2);
  uVar2 = CONCAT31((uint3)((uint)param_2 >> 0x1f),(char)((uint)param_2 >> 8));
  while( true ) {
    param_2 = param_2 + unaff_EBP;
    uVar1 = *(undefined2 *)(unaff_ESI + (uVar2 >> 7) * 2);
    puVar3 = puVar3 + -1;
    uVar2 = CONCAT31((uint3)((uint)param_2 >> 0x1f),(char)((uint)param_2 >> 8));
    unaff_EBX = unaff_EBX + -1;
    if (unaff_EBX == 0) break;
    *puVar3 = uVar1;
  }
  *puVar3 = uVar1;
  return;
}


