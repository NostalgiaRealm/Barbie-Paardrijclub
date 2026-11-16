
/* ==== CDocTemplate::OnIdle @ 0042327f ==== 
 * signature: void __thiscall OnIdle(CDocTemplate * this)
 * body: 0042327f-004232b5
 * note: Library Function - Single Match  public: virtual void __thiscall CDocTemplate::OnIdle(void)  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    public: virtual void __thiscall CDocTemplate::OnIdle(void)
   
   Library: Visual Studio 1998 Release */

void __thiscall CDocTemplate::OnIdle(CDocTemplate *this)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int local_8;
  
  iVar1 = *(int *)this;
  local_8 = (**(code **)(iVar1 + 0x5c))();
  if (local_8 != 0) {
    pcVar2 = *(code **)(iVar1 + 0x60);
    do {
      piVar3 = (int *)(*pcVar2)(&local_8);
      (**(code **)(*piVar3 + 0xb4))();
    } while (local_8 != 0);
  }
  return;
}


