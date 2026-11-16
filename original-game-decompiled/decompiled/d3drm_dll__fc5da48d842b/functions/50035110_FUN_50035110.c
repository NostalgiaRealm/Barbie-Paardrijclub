
/* ==== FUN_50035110 @ 50035110 ==== 
 * signature: undefined4 __cdecl FUN_50035110(int * param_1, int * * * param_2)
 * body: 50035110-500352ca
 */

undefined4 __cdecl FUN_50035110(int *param_1,int ***param_2)

{
  int iVar1;
  int **ppiVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  bool bVar6;
  bool bVar7;
  
  iVar1 = *param_1;
  bVar6 = false;
  bVar3 = false;
  bVar7 = false;
  ppiVar2 = param_2[0x7e];
  bVar4 = false;
  FUN_500352d0(iVar1,param_2);
  if (DAT_50051734 == 0) {
    bVar3 = true;
    bVar6 = true;
    bVar7 = true;
    bVar4 = true;
  }
  else if (iVar1 != DAT_50051734) {
    if ((((*(int *)(iVar1 + 8) != *(int *)(DAT_50051734 + 8)) ||
         (*(int *)(iVar1 + 0xc) != *(int *)(DAT_50051734 + 0xc))) ||
        (*(int *)(iVar1 + 0x10) != *(int *)(DAT_50051734 + 0x10))) ||
       (*(int *)(iVar1 + 0x1c) != *(int *)(DAT_50051734 + 0x1c))) {
      bVar3 = true;
    }
    bVar6 = *(int *)(iVar1 + 0x10) != *(int *)(DAT_50051734 + 0x10);
    bVar7 = *(int *)(DAT_50051734 + 0x14) != *(int *)(iVar1 + 0x14);
    if (*(int *)(DAT_50051734 + 0x18) != *(int *)(iVar1 + 0x18)) {
      bVar4 = true;
    }
  }
  if (bVar3) {
    uVar5 = 0;
    (*(code *)(*ppiVar2)[0x19])(ppiVar2,1,*(undefined4 *)(iVar1 + 0x28));
    if (((*(uint *)(iVar1 + 8) & 0xff000000) < 0xff000000) || (*(int *)(iVar1 + 0x10) != 0)) {
      uVar5 = 1;
    }
    (*(code *)(*ppiVar2)[0x17])(ppiVar2,0x1b,uVar5);
    (*(code *)(*ppiVar2)[0x17])(ppiVar2,0x29,uVar5);
    (*(code *)(*ppiVar2)[0x17])(ppiVar2,0x1d,*(int *)(iVar1 + 0xc) != 0);
  }
  if (bVar6) {
    uVar5 = 0;
    if (*(int *)(iVar1 + 0x10) != 0) {
      uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0x2c) + 100);
    }
    (*(code *)(*ppiVar2)[0x17])(ppiVar2,1,uVar5);
  }
  if (bVar7) {
    (*(code *)(*ppiVar2)[0x17])(ppiVar2,5,(*(uint *)(iVar1 + 0x14) & 1) != 0);
    (*(code *)(*ppiVar2)[0x17])(ppiVar2,6,(*(uint *)(iVar1 + 0x14) & 2) != 0);
    (*(code *)(*ppiVar2)[0x17])(ppiVar2,4,(*(uint *)(iVar1 + 0x14) & 4) != 0);
  }
  if (bVar4) {
    uVar5 = FUN_50035510(*(uint *)(iVar1 + 0x18));
    (*(code *)(*ppiVar2)[0x17])(ppiVar2,9,uVar5);
    uVar5 = FUN_50035540(*(uint *)(iVar1 + 0x18));
    (*(code *)(*ppiVar2)[0x17])(ppiVar2,8,uVar5);
  }
  DAT_50051734 = iVar1;
  return 0;
}


