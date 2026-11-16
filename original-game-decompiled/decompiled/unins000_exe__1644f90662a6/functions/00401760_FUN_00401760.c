
/* ==== FUN_00401760 @ 00401760 ==== 
 * signature: undefined __register FUN_00401760(LPVOID param_1, int param_2, int * param_3)
 * body: 00401760-00401882
 */

void FUN_00401760(LPVOID param_1,int param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  LPVOID local_20;
  int local_1c;
  int local_18 [2];
  
  uVar2 = param_2 + 0x3fffU & 0xffffc000;
  piVar1 = DAT_0040e44c;
LAB_00401786:
  do {
    for (; ((int **)piVar1 != &DAT_0040e44c && (param_1 != (LPVOID)piVar1[2]));
        piVar1 = (int *)*piVar1) {
    }
    if (param_1 == (LPVOID)piVar1[2]) {
      if ((int)uVar2 <= piVar1[3]) goto LAB_00401833;
      FUN_0040148c((LPVOID)(piVar1[2] + piVar1[3]),uVar2 - piVar1[3],(int *)&local_20);
      if (local_20 != (LPVOID)0x0) {
        FUN_00401324((int *)&DAT_0040e44c,(int *)&local_20,local_18);
        piVar1 = DAT_0040e44c;
        if (local_18[0] == 0) {
          FUN_00401504(local_20,local_1c,local_18);
          *param_3 = 0;
          return;
        }
        goto LAB_00401786;
      }
    }
    FUN_0040148c(param_1,uVar2,(int *)&local_20);
    if (local_20 == (LPVOID)0x0) {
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
    FUN_00401324((int *)&DAT_0040e44c,(int *)&local_20,local_18);
    piVar1 = DAT_0040e44c;
    if (local_18[0] == 0) {
      FUN_00401504(local_20,local_1c,local_18);
      *param_3 = 0;
      return;
    }
  } while( true );
}


