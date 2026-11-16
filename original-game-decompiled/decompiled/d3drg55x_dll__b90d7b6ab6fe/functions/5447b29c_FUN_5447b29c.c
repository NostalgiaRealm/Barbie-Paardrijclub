
/* ==== FUN_5447b29c @ 5447b29c ==== 
 * signature: undefined __fastcall FUN_5447b29c(undefined4 param_1, int param_2)
 * body: 5447b29c-5447b2cf
 */

void __fastcall FUN_5447b29c(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 *puVar4;
  
  iVar3 = 0x10;
  puVar4 = (undefined2 *)(unaff_EDI + 2);
  uVar2 = CONCAT11((char)((uint)param_2 >> 0x18),(char)((uint)param_2 >> 8));
  while( true ) {
    param_2 = param_2 + unaff_EBP;
    uVar1 = *(undefined2 *)(unaff_ESI + (uint)uVar2 * 2);
    puVar4 = puVar4 + -1;
    uVar2 = CONCAT11((char)((uint)param_2 >> 0x18),(char)((uint)param_2 >> 8));
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
    *puVar4 = uVar1;
  }
  *puVar4 = uVar1;
  return;
}


