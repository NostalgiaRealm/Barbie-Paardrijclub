
/* ==== FUN_0044b244 @ 0044b244 ==== 
 * signature: int __register FUN_0044b244(int param_1, byte param_2, byte param_3, int param_4)
 * body: 0044b244-0044b478
 */

int FUN_0044b244(int param_1,byte param_2,byte param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 extraout_ECX;
  
  bVar4 = FUN_0044ae90(*(int *)(param_4 + -4),param_1);
  piVar2 = *(int **)(*(int *)(param_4 + -4) + 0xfc);
  iVar6 = (**(code **)(*piVar2 + 0x14))(piVar2,param_1);
  cVar1 = *(char *)(iVar6 + 5);
  iVar6 = param_1 + -1;
  bVar3 = false;
  if ((param_2 & 8) == 0) {
    do {
      iVar8 = param_1;
      if ((iVar6 < 0) || (bVar5 = FUN_0044ae90(*(int *)(param_4 + -4),iVar6), bVar5 < bVar4))
      goto LAB_0044b37e;
      piVar2 = *(int **)(*(int *)(param_4 + -4) + 0xfc);
      iVar7 = (**(code **)(*piVar2 + 0x14))(piVar2,iVar6);
      if (bVar4 == *(byte *)(iVar7 + 9)) {
        if ((*(char *)(iVar7 + 8) != '\x02') || (*(char *)(iVar7 + 5) != cVar1)) goto LAB_0044b37e;
        if (*(char *)(iVar7 + 0x10) != '\0') {
          if ((param_2 & 2) == 0) {
            bVar3 = true;
          }
          else {
            *(undefined1 *)(iVar7 + 0x10) = 0;
            FUN_0044b078(iVar6,bVar4,0,param_3,param_4);
            FUN_0044b91c(*(int **)(param_4 + -4),iVar6);
          }
        }
      }
      iVar6 = iVar6 + -1;
    } while( true );
  }
LAB_0044b3ad:
  if ((!bVar3) || ((param_2 & 2) != 0)) {
    piVar2 = *(int **)(*(int *)(param_4 + -4) + 0xfc);
    iVar8 = (**(code **)(*piVar2 + 0x14))(piVar2,param_1);
    if (((param_2 & 4) == 0) || (*(char *)(iVar8 + 4) != '\0')) {
      *(undefined1 *)(iVar8 + 0x10) = 1;
    }
    else {
      do {
        param_1 = param_1 + 1;
        iVar8 = (**(code **)(**(int **)(*(int *)(param_4 + -4) + 0xfc) + 0x10))();
        if ((iVar8 <= param_1) ||
           (bVar5 = FUN_0044ae90(*(int *)(param_4 + -4),param_1), bVar5 < bVar4)) goto LAB_0044b449;
        piVar2 = *(int **)(*(int *)(param_4 + -4) + 0xfc);
        iVar8 = (**(code **)(*piVar2 + 0x14))(piVar2,param_1);
      } while ((bVar4 != *(byte *)(iVar8 + 9)) ||
              (((*(char *)(iVar8 + 8) != '\x02' || (*(char *)(iVar8 + 5) != cVar1)) ||
               (*(char *)(iVar8 + 4) == '\0'))));
      *(undefined1 *)(iVar8 + 0x10) = 1;
    }
LAB_0044b449:
    FUN_0044b91c(*(int **)(param_4 + -4),param_1);
    if ((param_2 & 1) == 0) {
      FUN_0044b078(param_1,bVar4,CONCAT31((int3)((uint)extraout_ECX >> 8),1),param_3,param_4);
    }
  }
  return iVar6;
LAB_0044b37e:
  do {
    iVar6 = iVar8 + 1;
    iVar8 = (**(code **)(**(int **)(*(int *)(param_4 + -4) + 0xfc) + 0x10))();
    if ((iVar8 <= iVar6) || (bVar5 = FUN_0044ae90(*(int *)(param_4 + -4),iVar6), bVar5 < bVar4))
    goto LAB_0044b3ad;
    piVar2 = *(int **)(*(int *)(param_4 + -4) + 0xfc);
    iVar7 = (**(code **)(*piVar2 + 0x14))(piVar2,iVar6);
    iVar8 = iVar6;
  } while (bVar4 != *(byte *)(iVar7 + 9));
  if ((*(char *)(iVar7 + 8) != '\x02') || (*(char *)(iVar7 + 5) != cVar1)) goto LAB_0044b3ad;
  if (*(char *)(iVar7 + 0x10) != '\0') {
    if ((param_2 & 2) == 0) {
      bVar3 = true;
    }
    else {
      *(undefined1 *)(iVar7 + 0x10) = 0;
      FUN_0044b078(iVar6,bVar4,0,param_3,param_4);
      FUN_0044b91c(*(int **)(param_4 + -4),iVar6);
    }
  }
  goto LAB_0044b37e;
}


