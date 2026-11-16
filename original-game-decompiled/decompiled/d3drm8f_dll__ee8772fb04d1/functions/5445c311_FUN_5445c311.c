
/* ==== FUN_5445c311 @ 5445c311 ==== 
 * signature: undefined __fastcall FUN_5445c311(undefined4 param_1, int param_2)
 * body: 5445c311-5445c333
 */

void __fastcall FUN_5445c311(undefined4 param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 *puVar3;
  
  puVar3 = (undefined1 *)(unaff_EDI + 1);
  uVar1 = CONCAT11((char)((uint)param_2 >> 0x18),(char)((uint)param_2 >> 8));
  while( true ) {
    uVar2 = (uint)uVar1;
    param_2 = param_2 + unaff_EBP;
    puVar3 = puVar3 + -1;
    uVar1 = CONCAT11((char)((uint)param_2 >> 0x18),(char)((uint)param_2 >> 8));
    unaff_EBX = unaff_EBX + -1;
    if (unaff_EBX == 0) break;
    *puVar3 = *(undefined1 *)(uVar2 + unaff_ESI);
  }
  *puVar3 = *(undefined1 *)(uVar2 + unaff_ESI);
  return;
}


