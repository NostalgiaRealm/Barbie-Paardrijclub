
/* ==== ___init_numeric @ 004121e0 ==== 
 * signature: int __cdecl ___init_numeric(threadlocinfo * _LocInfo)
 * body: 004121e0-004123f5
 * note: Library Function - Single Match  ___init_numeric  Library: Visual Studio 1998 Release
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Library Function - Single Match
    ___init_numeric
   
   Library: Visual Studio 1998 Release */

int __cdecl ___init_numeric(threadlocinfo *_LocInfo)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *unaff_EDI;
  uint _Lc_type;
  
  _Lc_type = (uint)DAT_0043d6ba;
  if (DAT_0043d658 != 0) {
    iVar1 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xe,0x43d688,unaff_EDI);
    iVar2 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0xf,0x43d68c,unaff_EDI);
    iVar3 = ___getlocaleinfo((_locale_t)0x1,_Lc_type,(LPCWSTR)0x10,0x43d690,unaff_EDI);
    fix_grouping(DAT_0043d690);
    if ((iVar1 != 0 || iVar2 != 0) || iVar3 != 0) {
      _free(DAT_0043d688);
      _free(DAT_0043d68c);
      _free(DAT_0043d690);
      DAT_0043d688 = (void *)0x0;
      DAT_0043d68c = (void *)0x0;
      DAT_0043d690 = (char *)0x0;
      return -1;
    }
    if (*(undefined **)PTR_PTR_0043e1b0 != &DAT_0043e178) {
      _free(*(undefined **)PTR_PTR_0043e1b0);
      _free(*(void **)(PTR_PTR_0043e1b0 + 4));
      _free(*(void **)(PTR_PTR_0043e1b0 + 8));
    }
    *(void **)PTR_PTR_0043e1b0 = DAT_0043d688;
    *(void **)(PTR_PTR_0043e1b0 + 4) = DAT_0043d68c;
    *(char **)(PTR_PTR_0043e1b0 + 8) = DAT_0043d690;
    _DAT_0043cc58 = 1;
    DAT_0043cc54 = **(undefined1 **)PTR_PTR_0043e1b0;
    return 0;
  }
  _free(DAT_0043d688);
  _free(DAT_0043d68c);
  _free(DAT_0043d690);
  DAT_0043d688 = (void *)0x0;
  DAT_0043d68c = (void *)0x0;
  DAT_0043d690 = (char *)0x0;
  pvVar4 = _malloc(2);
  *(void **)PTR_PTR_0043e1b0 = pvVar4;
  if (*(undefined2 **)PTR_PTR_0043e1b0 == (undefined2 *)0x0) {
    return -1;
  }
  **(undefined2 **)PTR_PTR_0043e1b0 = DAT_0043a80c;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_0043e1b0 + 4) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_0043e1b0 + 4) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_0043e1b0 + 4) = 0;
  pvVar4 = _malloc(2);
  *(void **)(PTR_PTR_0043e1b0 + 8) = pvVar4;
  if (*(undefined1 **)(PTR_PTR_0043e1b0 + 8) == (undefined1 *)0x0) {
    return -1;
  }
  **(undefined1 **)(PTR_PTR_0043e1b0 + 8) = 0;
  _DAT_0043cc58 = 1;
  DAT_0043cc54 = **(undefined1 **)PTR_PTR_0043e1b0;
  return 0;
}


