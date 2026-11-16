
/* ==== FUN_0041248c @ 0041248c ==== 
 * signature: undefined __register FUN_0041248c(int * param_1, undefined4 param_2, char param_3)
 * body: 0041248c-004124d0
 */

void FUN_0041248c(int *param_1,undefined4 param_2,char param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_3 != '\0') && (param_1[9] != 0)) {
    FUN_00411e94(param_1);
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    FUN_0041248c((int *)param_1[0x11],param_1,'\0');
    return;
  }
  piVar1 = (int *)param_1[1];
  uVar2 = FUN_00402c24(piVar1,0x41129c);
  if ((char)uVar2 != '\0') {
    FUN_00412a2c(piVar1);
  }
  return;
}


