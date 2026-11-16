
/* ==== FUN_00416e64 @ 00416e64 ==== 
 * signature: bool __register FUN_00416e64(int * param_1, undefined4 * param_2)
 * body: 00416e64-00416eef
 */

bool FUN_00416e64(int *param_1,undefined4 *param_2)

{
  HWND pHVar1;
  HWND pHVar2;
  int *piVar3;
  undefined4 uVar4;
  int local_1c;
  int local_18;
  int local_14 [2];
  
  pHVar1 = (HWND)FUN_004186b4(param_1);
  pHVar2 = GetCapture();
  if (pHVar1 == pHVar2) {
    piVar3 = (int *)0x0;
    if ((DAT_0047b37c != (int *)0x0) && (param_1 == (int *)DAT_0047b37c[8])) {
      piVar3 = DAT_0047b37c;
    }
  }
  else {
    FUN_00406658(param_2[2],local_14);
    piVar3 = FUN_00416da4((int)param_1,local_14,'\0');
  }
  if (piVar3 != (int *)0x0) {
    local_1c = (int)*(short *)(param_2 + 2) - piVar3[9];
    local_18 = (int)*(short *)((int)param_2 + 10) - piVar3[10];
    uVar4 = FUN_0040666c((undefined2 *)&local_1c);
    FUN_00415714(piVar3,*param_2,param_2[1],uVar4);
  }
  return piVar3 != (int *)0x0;
}


