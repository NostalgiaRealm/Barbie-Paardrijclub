
/* ==== FUN_5002ec60 @ 5002ec60 ==== 
 * signature: int * __cdecl FUN_5002ec60(char * param_1, int param_2)
 * body: 5002ec60-5002ed73
 */

int * __cdecl FUN_5002ec60(char *param_1,int param_2)

{
  FILE *_File;
  uint uVar1;
  int iVar2;
  int *local_4;
  
  _File = FUN_50013ca0(param_1,&DAT_5004f928);
  if (_File == (FILE *)0x0) {
    FUN_500134b0(0x88760313);
    return (int *)0x0;
  }
  uVar1 = FUN_50010e20((int *)&local_4,0x3c);
  if (uVar1 != 0) {
    _fclose(_File);
    return (int *)0x0;
  }
  iVar2 = FUN_5002e710(_File);
  if (iVar2 == 0) {
    uVar1 = FUN_5002e550(local_4,param_1,_File,0);
    if (uVar1 != 0) {
      if (_File != (FILE *)0x0) {
        _fclose(_File);
      }
      FUN_50010ea0((int)local_4);
      return (int *)0x0;
    }
  }
  else {
    if (iVar2 != 1) {
      FUN_50010ea0((int)local_4);
      FUN_500134b0(0x88760314);
      if (_File != (FILE *)0x0) {
        _fclose(_File);
      }
      return (int *)0x0;
    }
    uVar1 = FUN_5002de70(local_4,param_1,_File,0,param_2);
    if (uVar1 != 0) {
      if (_File != (FILE *)0x0) {
        _fclose(_File);
      }
      FUN_50010ea0((int)local_4);
      return (int *)0x0;
    }
  }
  if (_File != (FILE *)0x0) {
    _fclose(_File);
  }
  return local_4;
}


