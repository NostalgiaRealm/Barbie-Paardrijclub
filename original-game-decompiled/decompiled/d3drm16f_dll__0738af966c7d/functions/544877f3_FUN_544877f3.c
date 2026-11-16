
/* ==== FUN_544877f3 @ 544877f3 ==== 
 * signature: undefined __thiscall FUN_544877f3(void * this, int param_1, int param_2, int param_3, int param_4, uint param_5)
 * body: 544877f3-54487807
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_544877f3(void *this,int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  void *extraout_ECX;
  int iVar1;
  int unaff_EBX;
  int iVar2;
  int unaff_ESI;
  undefined2 *unaff_EDI;
  float10 extraout_ST0;
  float10 in_ST0;
  float10 in_ST2;
  float10 in_ST3;
  
  iVar2 = unaff_EBX + DAT_544a5090;
  do {
    unaff_EDI = unaff_EDI + 1;
    if (this == (void *)0x1) {
      iVar1 = DAT_544a50d4 + -0x10;
      if (iVar1 == 0 || DAT_544a50d4 < 0x10) {
        DAT_544a50d4 = iVar1;
        FUN_54487988(param_1,param_2,param_3,param_4,param_5);
        return;
      }
      _DAT_544a5060 = DAT_544a5068;
      DAT_544a5070 = DAT_544a5078;
      _DAT_544a5068 = (double)(in_ST0 * in_ST2 + (float10)_DAT_54499450);
      _DAT_544a5078 = (double)(in_ST0 * in_ST3 + (float10)_DAT_54499450);
      in_ST2 = in_ST2 + (float10)_DAT_544a559c;
      in_ST3 = in_ST3 + (float10)_DAT_544a55a0;
      iVar2 = 0;
      DAT_544a50d4 = iVar1;
    }
    iVar1 = (*DAT_544a55e4)();
    iVar2 = CONCAT31((int3)((uint)iVar2 >> 8),*(undefined1 *)(iVar1 + unaff_ESI + 2));
    *unaff_EDI = (short)*(undefined4 *)(&DAT_544a5148 + iVar2 * 4);
    this = extraout_ECX;
    in_ST0 = extraout_ST0;
  } while( true );
}


