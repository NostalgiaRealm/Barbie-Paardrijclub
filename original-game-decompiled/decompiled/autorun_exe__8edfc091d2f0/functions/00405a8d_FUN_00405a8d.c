
/* ==== FUN_00405a8d @ 00405a8d ==== 
 * signature: undefined __fastcall FUN_00405a8d(undefined4 param_1, short param_2, int param_3, int param_4, undefined4 param_5, int param_6)
 * body: 00405a8d-00405ac7
 */

void __fastcall
FUN_00405a8d(undefined4 param_1,short param_2,int param_3,int param_4,undefined4 param_5,int param_6
            )

{
  short sVar1;
  int iVar2;
  int iVar3;
  short unaff_SI;
  short sVar4;
  int in_stack_00000028;
  
  do {
    sVar4 = 7;
    sVar1 = 4;
    iVar3 = param_6;
    while( true ) {
      while( true ) {
        do {
          param_6 = iVar3;
          unaff_SI = unaff_SI + 1;
          if (param_3 < unaff_SI) {
            return;
          }
          iVar3 = (int)*(short *)(in_stack_00000028 + 6 + unaff_SI * 4);
          param_2 = param_2 + 1;
        } while ((param_2 < sVar4) && ((short)param_6 == iVar3));
        iVar2 = (int)(short)param_6;
        if (param_2 < sVar1) {
          *(short *)(DAT_0040f5b8 + iVar2 * 4) = *(short *)(DAT_0040f5b8 + iVar2 * 4) + param_2;
        }
        else if (iVar2 == 0) {
          if (param_2 < 0xb) {
            *(short *)(DAT_0040f5b8 + 0x44) = *(short *)(DAT_0040f5b8 + 0x44) + 1;
          }
          else {
            *(short *)(DAT_0040f5b8 + 0x48) = *(short *)(DAT_0040f5b8 + 0x48) + 1;
          }
        }
        else {
          if (iVar2 != (short)param_4) {
            *(short *)(DAT_0040f5b8 + iVar2 * 4) = *(short *)(DAT_0040f5b8 + iVar2 * 4) + 1;
          }
          *(short *)(DAT_0040f5b8 + 0x40) = *(short *)(DAT_0040f5b8 + 0x40) + 1;
        }
        param_4 = param_6;
        param_2 = 0;
        if (iVar3 != 0) break;
        sVar4 = 0x8a;
        sVar1 = 3;
      }
      param_6 = iVar3;
      if (iVar2 != iVar3) break;
      sVar4 = 6;
      sVar1 = 3;
    }
  } while( true );
}


