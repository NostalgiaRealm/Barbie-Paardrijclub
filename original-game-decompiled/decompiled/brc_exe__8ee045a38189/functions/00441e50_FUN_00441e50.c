
/* ==== FUN_00441e50 @ 00441e50 ==== 
 * signature: undefined __fastcall FUN_00441e50(int param_1)
 * body: 00441e50-00441f2b
 */

void __fastcall FUN_00441e50(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x324) == *(int *)(param_1 + 0x2d4)) ||
     (*(int *)(param_1 + 0x324) == *(int *)(param_1 + 800))) {
    iVar1 = *(int *)(param_1 + 0x7ec);
    *(undefined2 *)(param_1 + 0x720) = 0;
    if ((iVar1 == *(int *)(param_1 + 0x7f0)) && (DAT_0080a1f8 != 0)) {
      if (iVar1 == 0) {
        if (*(int *)(param_1 + 0x6b8) == 5) {
          FUN_00446c80((int *)s_m3_aa_overlay_00806620);
          FUN_00446c80((int *)s_m3_aa_teresa_00806600);
          FUN_00446c80((int *)s_m3_aa_christie_00806610);
        }
      }
      else if (iVar1 == 4) {
        if (*(int *)(param_1 + 0x6b8) == 5) {
          FUN_00446c80((int *)s_m3_rr_overlay_00806630);
          FUN_00446c80((int *)s_m3_rr_deer_008045cc);
          DAT_0080a1f8 = 0;
          return;
        }
      }
      else if ((iVar1 == 5) && (*(int *)(param_1 + 0x6b8) == 1)) {
        FUN_00446c80((int *)s_m3_tr_overlay_00806650);
        FUN_00446c80((int *)s_m3_tr_mystery_00806640);
        DAT_0080a1f8 = 0;
        return;
      }
    }
    DAT_0080a1f8 = 0;
  }
  return;
}


