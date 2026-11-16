
/* ==== FUN_0040697e @ 0040697e ==== 
 * signature: undefined4 __stdcall FUN_0040697e(char * param_1)
 * body: 0040697e-00406a71
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0040697e(char *param_1)

{
  FILE *_File;
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 local_150 [2];
  undefined2 local_14e;
  undefined2 local_14c;
  undefined1 local_102 [210];
  CHAR local_30 [4];
  char local_2c;
  CHAR local_2b [3];
  char local_28;
  char local_7;
  char local_6;
  
  uVar3 = 0;
  _File = FID_conflict___wfopen(param_1,&DAT_0043b778);
  if (_File == (FILE *)0x0) {
    uVar3 = 0;
  }
  else {
    sVar1 = _fread(local_150,1,0x120,_File);
    if (sVar1 == 0x120) {
      _DAT_0043a0b2 = local_14e;
      _DAT_0043a0b4 = local_14c;
      iVar2 = _memcmp(local_150,&DAT_0043a0b0,0x50);
      if (iVar2 != 0) {
        FID_conflict__memcpy(local_30,local_102,0x2b);
        if ((((local_2c == ' ') && (local_28 == ' ')) && (local_7 == '\n')) && (local_6 == '$')) {
          local_2c = '\0';
          local_28 = '\0';
          iVar2 = lstrcmpA(local_30,&DAT_0043b770);
          if (iVar2 == 0) {
            iVar2 = lstrcmpA(local_2b,&DAT_0043b76c);
            if (iVar2 == 0) {
              uVar3 = 1;
            }
          }
        }
      }
    }
    _fclose(_File);
  }
  return uVar3;
}


