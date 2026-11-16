
/* ==== FUN_5445c173 @ 5445c173 ==== 
 * signature: undefined __fastcall FUN_5445c173(undefined4 param_1, int param_2)
 * body: 5445c173-5445c19b
 */

void __fastcall FUN_5445c173(undefined4 param_1,int param_2)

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
      uVar3 = (uint)param_2 >> 0x1a;
      uVar2 = (uint)param_2 >> 8;
      param_2 = param_2 + unaff_EBP;
      cVar1 = *(char *)(unaff_ESI + (CONCAT31((uint3)uVar3,(char)uVar2) >> 2));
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


