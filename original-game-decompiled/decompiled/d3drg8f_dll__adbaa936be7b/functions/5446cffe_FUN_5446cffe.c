
/* ==== FUN_5446cffe @ 5446cffe ==== 
 * signature: undefined __fastcall FUN_5446cffe(undefined4 param_1, int param_2)
 * body: 5446cffe-5446d023
 */

void __fastcall FUN_5446cffe(undefined4 param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_EBP;
  int unaff_ESI;
  char *unaff_EDI;
  
  iVar4 = 0x10;
  do {
    while( true ) {
      uVar3 = (uint)param_2 >> 0x18;
      uVar2 = (uint)param_2 >> 8;
      param_2 = param_2 + unaff_EBP;
      cVar1 = *(char *)(unaff_ESI + (uint)CONCAT11((char)uVar3,(char)uVar2));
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


