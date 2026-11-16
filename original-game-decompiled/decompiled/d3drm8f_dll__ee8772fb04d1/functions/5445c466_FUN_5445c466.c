
/* ==== FUN_5445c466 @ 5445c466 ==== 
 * signature: undefined __fastcall FUN_5445c466(undefined4 param_1, int param_2)
 * body: 5445c466-5445c48f
 */

void __fastcall FUN_5445c466(undefined4 param_1,int param_2)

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
      uVar2 = (uint)param_2 >> 0x17;
      uVar3 = (undefined2)param_2;
      param_2 = param_2 + unaff_EBP;
      cVar1 = *(char *)(unaff_ESI + (CONCAT22((ushort)uVar2,uVar3) >> 7));
      if (cVar1 == DAT_5449f230) break;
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


