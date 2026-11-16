
/* ==== FUN_00463ca8 @ 00463ca8 ==== 
 * signature: undefined4 __register FUN_00463ca8(undefined * param_1)
 * body: 00463ca8-00463ccb
 */

undefined4 FUN_00463ca8(undefined *param_1)

{
  char *pcVar1;
  
  pcVar1 = FUN_004037bc(param_1);
  while( true ) {
    if (*pcVar1 == '\0') {
      return 0;
    }
    if (*pcVar1 != '\\') break;
    pcVar1 = pcVar1 + 1;
  }
  return 1;
}


