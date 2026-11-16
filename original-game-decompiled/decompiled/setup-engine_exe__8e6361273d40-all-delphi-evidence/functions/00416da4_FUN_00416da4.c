
/* ==== FUN_00416da4 @ 00416da4 ==== 
 * signature: int * __register FUN_00416da4(int param_1, int * param_2, char param_3)
 * body: 00416da4-00416e63
 */

int * FUN_00416da4(int param_1,int *param_2,char param_3)

{
  POINT pt;
  int *piVar1;
  BOOL BVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  LONG LVar6;
  LONG LVar7;
  LONG local_28;
  LONG local_24;
  RECT local_20;
  
  if ((*(int *)(param_1 + 0xb0) != 0) &&
     (iVar5 = *(int *)(*(int *)(param_1 + 0xb0) + 8) + -1, -1 < iVar5)) {
    do {
      piVar1 = (int *)FUN_0040b954(*(undefined4 **)(param_1 + 0xb0),iVar5);
      FUN_0040b138(*param_2 - piVar1[9],param_2[1] - piVar1[10],&local_28);
      LVar6 = local_28;
      LVar7 = local_24;
      (**(code **)(*piVar1 + 0x2c))(piVar1,&local_20);
      pt.y = LVar7;
      pt.x = LVar6;
      BVar2 = PtInRect(&local_20,pt);
      if (BVar2 != 0) {
        if ((*(byte *)(piVar1 + 7) & 0x10) != 0) {
          if (*(char *)((int)piVar1 + 0x37) != '\0') {
            return piVar1;
          }
          if ((*(byte *)((int)piVar1 + 0x35) & 4) == 0) {
            return piVar1;
          }
        }
        if ((*(char *)((int)piVar1 + 0x37) != '\0') &&
           ((char)piVar1[0xe] != '\0' || param_3 != '\0')) {
          uVar3 = FUN_0040666c((undefined2 *)&local_28);
          iVar4 = FUN_00415714(piVar1,0xb00a,0,uVar3);
          if (iVar4 != 0) {
            return piVar1;
          }
        }
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != -1);
  }
  return (int *)0x0;
}


