
/* ==== FUN_5001a310 @ 5001a310 ==== 
 * signature: undefined __cdecl FUN_5001a310(int param_1)
 * body: 5001a310-5001a441
 */

void __cdecl FUN_5001a310(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *local_c;
  uint local_8;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0xe0);
  local_c = (float *)0x0;
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    local_4 = *(int *)(iVar1 + 0xc);
    uVar5 = 0;
    if (0 < *(int *)(iVar1 + 0x10)) {
      do {
        FUN_5001c0e0(local_4,uVar5,(int *)&local_8,(int *)0x0,(int *)0x0,(uint *)0x0,(uint *)0x0);
        if ((local_8 != 0) && (uVar2 = FUN_50010ee0(&local_c,local_8 * 0x24), uVar2 != 0))
        goto LAB_5001a42c;
        FUN_5001c180(local_4,uVar5,0,local_8,local_c);
        uVar2 = 0;
        if (local_8 != 0) {
          iVar3 = 0;
          iVar6 = 0;
          do {
            iVar3 = iVar3 + 4;
            uVar2 = uVar2 + 1;
            iVar4 = *(int *)(*(int *)(*(int *)(iVar1 + 0x14) + uVar5 * 4) + -4 + iVar3) * 0x24 +
                    *(int *)(param_1 + 0xb4);
            *(undefined4 *)((int)local_c + iVar6 + 0x18) = *(undefined4 *)(iVar4 + 0x10);
            *(undefined4 *)((int)local_c + iVar6 + 0x1c) = *(undefined4 *)(iVar4 + 0x14);
            iVar6 = iVar6 + 0x24;
          } while (uVar2 < local_8);
        }
        uVar2 = uVar5 + 1;
        FUN_5001bdf0(local_4,uVar5,0,local_8,local_c);
        uVar5 = uVar2;
      } while ((int)uVar2 < *(int *)(iVar1 + 0x10));
    }
  }
LAB_5001a42c:
  if (local_c != (float *)0x0) {
    FUN_50010ea0((int)local_c);
  }
  return;
}


