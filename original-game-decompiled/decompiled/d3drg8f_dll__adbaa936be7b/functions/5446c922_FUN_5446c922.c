
/* ==== FUN_5446c922 @ 5446c922 ==== 
 * signature: undefined __fastcall FUN_5446c922(undefined4 param_1, int param_2)
 * body: 5446c922-5446c952
 */

void __fastcall FUN_5446c922(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 *puVar4;
  
  iVar3 = 0x10;
  puVar4 = (undefined1 *)(unaff_EDI + -1);
  uVar2 = CONCAT31((uint3)((uint)param_2 >> 0x1e),(char)((uint)param_2 >> 8));
  while( true ) {
    param_2 = param_2 + unaff_EBP;
    uVar1 = *(undefined1 *)((uVar2 >> 6) + unaff_ESI);
    puVar4 = puVar4 + 1;
    uVar2 = CONCAT31((uint3)((uint)param_2 >> 0x1e),(char)((uint)param_2 >> 8));
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
    *puVar4 = uVar1;
  }
  *puVar4 = uVar1;
  return;
}


