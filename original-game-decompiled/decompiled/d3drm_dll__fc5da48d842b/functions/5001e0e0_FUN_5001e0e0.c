
/* ==== FUN_5001e0e0 @ 5001e0e0 ==== 
 * signature: undefined4 __cdecl FUN_5001e0e0(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 5001e0e0-5001e1bd
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __cdecl FUN_5001e0e0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  uint uVar3;
  int unaff_retaddr;
  uint *local_8;
  uint local_4;
  
  iVar2 = (**(code **)(*param_3 + 0x18))(param_3,0,&local_4);
  if (iVar2 < 0) {
    return 0xffffffff;
  }
  if (local_8 == (uint *)0x0) {
    FUN_5001e1c0(unaff_EBX,(int)&local_8);
    uVar3 = *local_8 | 0x10;
  }
  else if (local_8 == (uint *)0x1) {
    FUN_5001e2c0(unaff_EBX,(int)&local_8);
    uVar3 = *local_8 | 0x10;
  }
  else {
    if (local_8 != (uint *)0x2) goto LAB_5001e16d;
    FUN_5001e250(unaff_EBX,(int)&local_8);
    uVar3 = *local_8 | 0x20;
  }
  *local_8 = uVar3;
LAB_5001e16d:
  uVar3 = 0;
  if (unaff_retaddr != 0) {
    if (local_4 != 0) {
      iVar2 = 0;
      do {
        iVar1 = *(int *)(unaff_retaddr + 8 + iVar2);
        if (iVar1 != 0) {
          FUN_50020da0(iVar1);
        }
        iVar2 = iVar2 + 0xc;
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_4);
    }
    FUN_50020da0(unaff_retaddr);
  }
  FUN_50020da0(&local_8);
  return 0;
}


