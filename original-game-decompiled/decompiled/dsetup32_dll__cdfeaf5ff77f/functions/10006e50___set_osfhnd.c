
/* ==== __set_osfhnd @ 10006e50 ==== 
 * signature: int __cdecl __set_osfhnd(int param_1, intptr_t param_2)
 * body: 10006e50-10006ef3
 * note: Library Function - Single Match  __set_osfhnd  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __set_osfhnd
   
   Library: Visual Studio 1998 Release */

int __cdecl __set_osfhnd(int param_1,intptr_t param_2)

{
  int iVar1;
  int *piVar2;
  ulong *puVar3;
  
  if ((uint)param_1 < DAT_1000b5f0) {
    piVar2 = (int *)((int)&DAT_1000b600 + ((int)(param_1 & 0xffffffe7U) >> 3));
    iVar1 = (param_1 & 0x1fU) * 0x24;
    if (*(int *)(*piVar2 + iVar1) == -1) {
      if (DAT_1000875c == 1) {
        if (param_1 == 0) {
          SetStdHandle(0xfffffff6,(HANDLE)param_2);
        }
        else if (param_1 == 1) {
          SetStdHandle(0xfffffff5,(HANDLE)param_2);
        }
        else if (param_1 == 2) {
          SetStdHandle(0xfffffff4,(HANDLE)param_2);
        }
      }
      *(intptr_t *)(*piVar2 + iVar1) = param_2;
      return 0;
    }
  }
  piVar2 = FUN_10006ce0();
  *piVar2 = 9;
  puVar3 = FUN_10006cf0();
  *puVar3 = 0;
  return -1;
}


