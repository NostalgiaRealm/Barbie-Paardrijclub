
/* ==== FUN_5445c3b3 @ 5445c3b3 ==== 
 * signature: undefined __fastcall FUN_5445c3b3(undefined4 param_1, int param_2)
 * body: 5445c3b3-5445c3e5
 */

void __fastcall FUN_5445c3b3(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 *puVar4;
  
  iVar3 = 0x10;
  puVar4 = (undefined1 *)(unaff_EDI + 1);
  uVar2 = CONCAT22((ushort)((uint)param_2 >> 0x17),(short)param_2);
  while( true ) {
    param_2 = param_2 + unaff_EBP;
    uVar1 = *(undefined1 *)((uVar2 >> 7) + unaff_ESI);
    puVar4 = puVar4 + -1;
    uVar2 = CONCAT22((ushort)((uint)param_2 >> 0x17),(short)param_2);
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
    *puVar4 = uVar1;
  }
  *puVar4 = uVar1;
  return;
}


