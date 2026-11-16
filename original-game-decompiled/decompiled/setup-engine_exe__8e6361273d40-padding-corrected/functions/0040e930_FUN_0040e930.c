
/* ==== FUN_0040e930 @ 0040e930 ==== 
 * signature: undefined __register FUN_0040e930(int * param_1, int * param_2, undefined4 param_3)
 * body: 0040e930-0040e996
 */

void FUN_0040e930(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *extraout_EDX;
  int *extraout_EDX_00;
  int iVar3;
  int iVar4;
  int local_14;
  undefined4 local_10;
  int *local_c;
  int *local_8;
  
  iVar3 = DAT_0047b230[2];
  puVar2 = DAT_0047b230;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      iVar1 = FUN_0040b954(DAT_0047b230,iVar4);
      puVar2 = (undefined4 *)*local_c;
      param_2 = extraout_EDX;
      if ((puVar2 == *(undefined4 **)(iVar1 + 4)) &&
         (puVar2 = (undefined4 *)(**(code **)(iVar1 + 8))(local_10,&local_14),
         param_2 = extraout_EDX_00, (char)puVar2 != '\0')) {
        FUN_0040a284(local_8,local_c,local_14);
        return;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_0040db1c(puVar2,param_2);
  return;
}


