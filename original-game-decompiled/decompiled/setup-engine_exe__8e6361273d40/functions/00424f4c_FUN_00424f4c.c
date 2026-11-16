
/* ==== FUN_00424f4c @ 00424f4c ==== 
 * signature: undefined __register FUN_00424f4c(int param_1, int * param_2, int param_3)
 * body: 00424f4c-00425004
 */

void FUN_00424f4c(int param_1,int *param_2,int param_3)

{
  char cVar1;
  POINT pt;
  int *piVar2;
  int iVar3;
  BOOL BVar4;
  UINT UVar5;
  POINT local_20;
  int local_18 [2];
  
  FUN_00406658(*(undefined4 *)(param_3 + 8),local_18);
  FUN_00414c64(param_2,local_18,&local_20.x);
  piVar2 = FUN_00414600(&local_20,'\x01');
  iVar3 = thunk_FUN_0042386d((int)piVar2);
  if ((iVar3 == 0) || (*(char *)(iVar3 + 0x5d) == '\0')) {
    FUN_00425078(param_1);
  }
  else {
    if (iVar3 == *(int *)(param_1 + 0x40)) {
      FUN_00406658(*(undefined4 *)(param_3 + 8),local_18);
      FUN_00414c64(param_2,local_18,&local_20.x);
      pt.y = local_20.y;
      pt.x = local_20.x;
      BVar4 = PtInRect((RECT *)(param_1 + 0x44),pt);
      if (BVar4 != 0) {
        return;
      }
    }
    cVar1 = *(char *)(param_1 + 0x38);
    if (cVar1 == '\0') {
      UVar5 = *(UINT *)(param_1 + 0x54);
    }
    else {
      UVar5 = *(UINT *)(param_1 + 0x58);
    }
    FUN_00425078(param_1);
    *(char *)(param_1 + 0x38) = cVar1;
    *(int *)(param_1 + 0x40) = iVar3;
    FUN_00424eec(param_1,UVar5,0);
  }
  return;
}


