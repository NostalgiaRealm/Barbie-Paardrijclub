
/* ==== FUN_5445c758 @ 5445c758 ==== 
 * signature: undefined __fastcall FUN_5445c758(undefined4 param_1, int param_2)
 * body: 5445c758-5445c793
 */

void __fastcall FUN_5445c758(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined2 *puVar4;
  
  iVar3 = 0x10;
  puVar4 = (undefined2 *)(unaff_EDI + -2);
  uVar2 = CONCAT22((ushort)((uint)param_2 >> 0x15),(short)param_2);
  while( true ) {
    param_2 = param_2 + unaff_EBP;
    uVar1 = *(undefined2 *)(unaff_ESI + (uVar2 >> 5) * 2);
    puVar4 = puVar4 + 1;
    uVar2 = CONCAT22((ushort)((uint)param_2 >> 0x15),(short)param_2);
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
    *puVar4 = uVar1;
  }
  *puVar4 = uVar1;
  return;
}


