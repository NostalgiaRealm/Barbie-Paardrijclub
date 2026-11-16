
/* ==== FUN_00443ab1 @ 00443ab1 ==== 
 * signature: int * __register FUN_00443ab1(int * param_1, char param_2)
 * body: 00443ab1-00443ab3
 */

int * FUN_00443ab1(int *param_1,char param_2)

{
  VARIANTARG *pVVar1;
  uint uVar2;
  
  uVar2 = *(int *)(param_1[3] + 0xc) - 1;
  if (-1 < (int)uVar2) {
    do {
      pVVar1 = (VARIANTARG *)FUN_00431250(param_1[3],uVar2);
      FUN_00403ca0(pVVar1,"\x0e\nTClassItem\x14");
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0xffffffff);
  }
  TObject_Free((int *)param_1[3]);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


