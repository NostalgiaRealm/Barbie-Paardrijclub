
/* ==== FUN_5001e890 @ 5001e890 ==== 
 * signature: undefined4 __cdecl FUN_5001e890(int * param_1)
 * body: 5001e890-5001e904
 */

undefined4 __cdecl FUN_5001e890(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  short *psVar3;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  psVar3 = (short *)0x0;
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,0,local_4,local_8);
  if (iVar1 < 0) {
    return 0;
  }
  if (*psVar3 != 1) {
    FUN_50020da0(psVar3);
    uVar2 = FUN_500134a0(0x88760317);
    return uVar2;
  }
  if (psVar3[1] != 0) {
    FUN_50020da0(psVar3);
    uVar2 = FUN_500134a0(0x88760318);
    return uVar2;
  }
  FUN_50020da0(psVar3);
  return 0;
}


