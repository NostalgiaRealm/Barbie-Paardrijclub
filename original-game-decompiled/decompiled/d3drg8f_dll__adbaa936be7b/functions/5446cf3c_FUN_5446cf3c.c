
/* ==== FUN_5446cf3c @ 5446cf3c ==== 
 * signature: undefined __fastcall FUN_5446cf3c(undefined4 param_1, int param_2)
 * body: 5446cf3c-5446cf66
 */

void __fastcall FUN_5446cf3c(undefined4 param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 *puVar4;
  
  iVar3 = 0x10;
  puVar4 = (undefined1 *)(unaff_EDI + -1);
  uVar1 = CONCAT11((char)((uint)param_2 >> 0x18),(char)((uint)param_2 >> 8));
  while( true ) {
    uVar2 = (uint)uVar1;
    param_2 = param_2 + unaff_EBP;
    puVar4 = puVar4 + 1;
    uVar1 = CONCAT11((char)((uint)param_2 >> 0x18),(char)((uint)param_2 >> 8));
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
    *puVar4 = *(undefined1 *)(uVar2 + unaff_ESI);
  }
  *puVar4 = *(undefined1 *)(uVar2 + unaff_ESI);
  return;
}


