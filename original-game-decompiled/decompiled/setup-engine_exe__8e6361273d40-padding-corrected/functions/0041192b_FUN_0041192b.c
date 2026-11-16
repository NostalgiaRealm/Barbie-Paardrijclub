
/* ==== FUN_0041192b @ 0041192b ==== 
 * signature: undefined __register FUN_0041192b(undefined4 param_1, char param_2)
 * body: 0041192b-00411933
 */

void FUN_0041192b(undefined4 param_1,char param_2)

{
  code *pcVar1;
  int unaff_EBX;
  
  *(char *)(unaff_EBX + -0x5f) = *(char *)(unaff_EBX + -0x5f) + param_2;
  pcVar1 = (code *)swi(1);
  (*pcVar1)(0xe80047e5);
  return;
}


