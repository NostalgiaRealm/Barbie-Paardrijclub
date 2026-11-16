
/* ==== FUN_00405498 @ 00405498 ==== 
 * signature: undefined __register FUN_00405498(undefined * param_1, char * param_2)
 * body: 00405498-004054c5
 */

void FUN_00405498(undefined *param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  
  uVar2 = 0xffffffff;
  pcVar3 = param_2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_004053bb(param_1,-(~uVar2 - 1));
  FUN_00405350(param_1,param_2,~uVar2 - 1);
  return;
}


