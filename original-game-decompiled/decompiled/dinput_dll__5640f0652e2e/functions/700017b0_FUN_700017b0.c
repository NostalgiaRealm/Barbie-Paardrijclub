
/* ==== FUN_700017b0 @ 700017b0 ==== 
 * signature: uint __stdcall FUN_700017b0(int * param_1, uint param_2, FARPROC param_3, undefined4 param_4, uint param_5)
 * body: 700017b0-7000187b
 */

uint FUN_700017b0(int *param_1,uint param_2,FARPROC param_3,undefined4 param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  undefined3 extraout_var;
  int iVar3;
  undefined4 *local_450;
  undefined4 local_44c [275];
  
  uVar2 = FUN_70007a20(param_1,0x70001520);
  if (-1 < (int)uVar2) {
    uVar2 = FUN_70008470(param_3);
    if (-1 < (int)uVar2) {
      if ((param_2 == 0) || (uVar2 = 0x80070057, param_2 < 5)) {
        uVar2 = 0;
      }
      if (-1 < (int)uVar2) {
        uVar2 = FUN_70008450(param_5,0x101);
        if (-1 < (int)uVar2) {
          uVar2 = FUN_70001e40(param_1,param_2,param_5,param_1[1],(int *)&local_450);
          if (-1 < (int)uVar2) {
            local_44c[0] = 0x44c;
            do {
              bVar1 = FUN_70001d70(local_450,local_44c);
              if (CONCAT31(extraout_var,bVar1) != 0) break;
              iVar3 = (*param_3)(local_44c,param_4);
            } while (iVar3 != 0);
            FUN_70001d50(local_450);
            uVar2 = 0;
          }
        }
      }
    }
  }
  return uVar2;
}


