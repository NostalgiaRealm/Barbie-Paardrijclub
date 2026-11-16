
/* ==== __fseek_lk @ 50041260 ==== 
 * signature: int __cdecl __fseek_lk(FILE * param_1, void * param_2, uint param_3)
 * body: 50041260-500412f9
 * note: Library Function - Single Match  __fseek_lk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __fseek_lk
   
   Library: Visual Studio 1998 Release */

int __cdecl __fseek_lk(FILE *param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  
  if (((param_1->_flag & 0x83U) != 0) && (((param_3 == 0 || (param_3 == 1)) || (param_3 == 2)))) {
    param_1->_flag = param_1->_flag & 0xffffffef;
    if (param_3 == 1) {
      param_3 = 0;
      iVar2 = FUN_500414c0(&param_1->_ptr);
      param_2 = (void *)((int)param_2 + iVar2);
    }
    __flush(param_1);
    uVar1 = param_1->_flag;
    if ((uVar1 & 0x80) == 0) {
      if ((((uVar1 & 1) != 0) && ((uVar1 & 8) != 0)) && ((uVar1 & 0x400) == 0)) {
        param_1->_bufsiz = 0x200;
      }
    }
    else {
      param_1->_flag = uVar1 & 0xfffffffc;
    }
    iVar2 = __write(param_1->_file,param_2,param_3);
    return -(uint)(iVar2 == -1);
  }
  piVar3 = FUN_50043e60();
  *piVar3 = 0x16;
  return -1;
}


