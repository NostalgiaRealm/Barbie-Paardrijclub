
/* ==== FUN_0040ca89 @ 0040ca89 ==== 
 * signature: undefined __register FUN_0040ca89(int * param_1, char * param_2)
 * body: 0040ca89-0040ca8b
 */

void FUN_0040ca89(int *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int iStack_c;
  int *piStack_8;
  
  puStack_1c = &stack0xfffffffc;
  iStack_c = 0;
  pcStack_20 = thunk_FUN_004030e8;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcStack_28 = (code *)0x40cab5;
  piStack_8 = param_1;
  FUN_0040c07c(param_1);
  pcStack_2c = thunk_FUN_004030e8;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  (**(code **)(*piStack_8 + 0x38))();
  if (param_2 != (char *)0x0) {
    while (pcVar2 = param_2, *param_2 != '\0') {
      for (; ((cVar1 = *pcVar2, cVar1 != '\0' && (cVar1 != '\n')) && (cVar1 != '\r'));
          pcVar2 = pcVar2 + 1) {
      }
      FUN_00403564(&iStack_c,(undefined4 *)param_2,(int)pcVar2 - (int)param_2);
      (**(code **)(*piStack_8 + 0x2c))(piStack_8,iStack_c);
      param_2 = pcVar2;
      if (*pcVar2 == '\r') {
        param_2 = pcVar2 + 1;
      }
      if (*param_2 == '\n') {
        param_2 = param_2 + 1;
      }
    }
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0040cb2c;
  pcStack_2c = (code *)0x40cb24;
  FUN_0040c134(piStack_8);
  return;
}


