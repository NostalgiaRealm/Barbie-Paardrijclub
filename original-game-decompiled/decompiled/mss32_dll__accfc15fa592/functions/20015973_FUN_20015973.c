
/* ==== FUN_20015973 @ 20015973 ==== 
 * signature: undefined __fastcall FUN_20015973(uint param_1, int * param_2)
 * body: 20015973-200159c1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_20015973(uint param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  short *unaff_ESI;
  int *unaff_EDI;
  bool bVar3;
  
  do {
    if (DAT_20041008 <= unaff_ESI) {
      return;
    }
    sVar1 = *unaff_ESI;
    iVar2 = param_2[0x100];
    *unaff_EDI = ((int)(((int)unaff_ESI[1] ^ 0xffff8000U) * *param_2) >> 7) + *unaff_EDI;
    unaff_EDI[1] = ((int)(((int)sVar1 ^ 0xffff8000U) * iVar2) >> 7) + unaff_EDI[1];
    unaff_EDI = unaff_EDI + 2;
    bVar3 = CARRY4(param_1,_DAT_20041014);
    param_1 = param_1 + _DAT_20041014;
    unaff_ESI = (short *)((int)unaff_ESI + *(int *)(&DAT_2004101c + (uint)bVar3 * -4));
  } while (unaff_EDI < DAT_20041010);
  return;
}


