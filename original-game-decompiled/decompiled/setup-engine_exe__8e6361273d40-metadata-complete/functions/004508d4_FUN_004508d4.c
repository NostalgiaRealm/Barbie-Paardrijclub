
/* ==== FUN_004508d4 @ 004508d4 ==== 
 * signature: undefined __register FUN_004508d4(undefined4 * param_1)
 * body: 004508d4-00450909
 */

void FUN_004508d4(undefined4 *param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x814) != '\0') {
    FUN_00450c08((int)(param_1 + 0x806));
  }
  FUN_00404e94((undefined4 *)*param_1);
  iVar1 = FUN_00402710();
  FUN_0040531c((undefined4 *)*param_1,iVar1 + param_1[2]);
  FUN_00402710();
  return;
}


