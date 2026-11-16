
/* ==== FUN_5001d680 @ 5001d680 ==== 
 * signature: undefined4 __cdecl FUN_5001d680(int * param_1)
 * body: 5001d680-5001d713
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __cdecl FUN_5001d680(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *unaff_retaddr;
  LPCSTR local_8;
  int *local_4;
  
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,0,&local_4);
  if (iVar1 < 0) {
    return 0;
  }
  iVar1 = FUN_5001d780(local_4,local_8);
  *(int *)(local_8 + 4) = iVar1;
  if (iVar1 == 0) {
    if (unaff_retaddr == (code *)0x0) {
      local_8[4] = '\0';
      local_8[5] = '\0';
      local_8[6] = '\0';
      local_8[7] = '\0';
    }
    else {
      uVar2 = (*unaff_retaddr)(local_8,param_1);
      *(undefined4 *)(local_8 + 4) = uVar2;
      FUN_5001d720(local_4,uVar2,local_8);
    }
  }
  FUN_50020da0(local_8);
  FUN_50020da0(&local_8);
  return 1;
}


