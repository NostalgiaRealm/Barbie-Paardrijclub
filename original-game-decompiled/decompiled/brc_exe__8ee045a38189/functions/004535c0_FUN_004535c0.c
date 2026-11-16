
/* ==== FUN_004535c0 @ 004535c0 ==== 
 * signature: undefined __fastcall FUN_004535c0(int * param_1)
 * body: 004535c0-00453697
 */

void __fastcall FUN_004535c0(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  int unaff_EBX;
  undefined4 unaff_ESI;
  int *piVar3;
  int unaff_EDI;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  undefined1 auStack_c [4];
  undefined1 local_8 [8];
  
  local_18 = 0;
  if (0 < (int)(param_1[0x33] - param_1[0x32] & 0xfffffff8U)) {
    do {
      piVar2 = (int *)FUN_0040edf0(param_1 + 0x31,local_18);
      piVar3 = *(int **)*piVar2;
      if (piVar3 != (int *)*piVar2) {
        pcVar1 = *(code **)(*param_1 + 0x5c);
        do {
          local_14 = *(undefined4 *)(piVar3[2] + 0x10);
          (*pcVar1)(local_8,local_10);
          (*pcVar1)(&local_14,auStack_c);
          (**(code **)(*(int *)piVar3[2] + 0xc))
                    ((float)unaff_EBX * -0.5,(float)unaff_EDI * -0.5,unaff_ESI);
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)*piVar2);
      }
      local_18 = local_18 + 1;
    } while (local_18 < param_1[0x33] - param_1[0x32] >> 3);
  }
  (**(code **)(*param_1 + 4))(0,0,param_1[3]);
  return;
}


