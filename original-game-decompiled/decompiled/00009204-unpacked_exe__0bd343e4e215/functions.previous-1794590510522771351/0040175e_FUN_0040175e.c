
/* ==== FUN_0040175e @ 0040175e ==== 
 * signature: undefined __register FUN_0040175e(LPVOID param_1, int param_2, int * param_3)
 * body: 0040175e-0040175f
 */

void FUN_0040175e(LPVOID param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  LPVOID pvStack_20;
  int iStack_1c;
  int aiStack_18 [2];
  
  uVar2 = param_2 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_0040e44c;
LAB_00401786:
  do {
    for (; ((int **)piVar1 != &DAT_0040e44c && (param_1 != (LPVOID)piVar1[2]));
        piVar1 = (int *)*piVar1) {
    }
    if (param_1 == (LPVOID)piVar1[2]) {
      if ((int)uVar2 <= piVar1[3]) goto LAB_00401833;
      FUN_0040148c((LPVOID)(piVar1[2] + piVar1[3]),uVar2 - piVar1[3],(int *)&pvStack_20);
      if (pvStack_20 != (LPVOID)0x0) {
        FUN_00401324((int *)&DAT_0040e44c,(int *)&pvStack_20,aiStack_18);
        piVar1 = DAT_0040e44c;
        if (aiStack_18[0] == 0) {
          FUN_00401504(pvStack_20,iStack_1c,aiStack_18);
          *param_3 = 0;
          return;
        }
        goto LAB_00401786;
      }
    }
    FUN_0040148c(param_1,uVar2,(int *)&pvStack_20);
    if (pvStack_20 == (LPVOID)0x0) {
LAB_00401833:
      if ((param_1 != (LPVOID)piVar1[2]) || (piVar1[3] < (int)uVar2)) {
        *param_3 = 0;
        return;
      }
      FUN_004015bc((uint)piVar1[2],uVar2,param_3);
      if (*param_3 == 0) {
        return;
      }
      piVar1[2] = piVar1[2] + param_3[1];
      piVar1[3] = piVar1[3] - param_3[1];
      if (piVar1[3] != 0) {
        return;
      }
      FUN_0040130c(piVar1);
      return;
    }
    FUN_00401324((int *)&DAT_0040e44c,(int *)&pvStack_20,aiStack_18);
    piVar1 = DAT_0040e44c;
    if (aiStack_18[0] == 0) {
      FUN_00401504(pvStack_20,iStack_1c,aiStack_18);
      *param_3 = 0;
      return;
    }
  } while( true );
}


