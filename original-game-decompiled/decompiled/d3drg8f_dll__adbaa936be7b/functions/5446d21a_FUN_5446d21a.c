
/* ==== FUN_5446d21a @ 5446d21a ==== 
 * signature: undefined __fastcall FUN_5446d21a(undefined4 param_1, int param_2)
 * body: 5446d21a-5446d243
 */

void __fastcall FUN_5446d21a(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  int unaff_EBP;
  int unaff_ESI;
  char *unaff_EDI;
  
  iVar4 = 0x10;
  do {
    while( true ) {
      uVar2 = (uint)param_2 >> 0x16;
      uVar3 = (undefined2)param_2;
      param_2 = param_2 + unaff_EBP;
      cVar1 = *(char *)(unaff_ESI + (CONCAT22((ushort)uVar2,uVar3) >> 6));
      if (cVar1 == DAT_54478810) break;
      iVar4 = iVar4 + -1;
      *unaff_EDI = cVar1;
      unaff_EDI = unaff_EDI + -1;
      if (iVar4 == 0) {
        return;
      }
    }
    iVar4 = iVar4 + -1;
    unaff_EDI = unaff_EDI + -1;
  } while (iVar4 != 0);
  return;
}


