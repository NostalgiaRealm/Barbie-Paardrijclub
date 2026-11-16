{ Analyst reconstruction of the supplied 757-byte IFPS script. Not original
  source, not verified buildable. See embedded/script.disassembly.txt.
  The exported NOTDETECTDIRECTX function is used by the setup RunEntries Check.
  A second local function F0 immediately returns. }
function NotDetectDirectX: Boolean;
var
  Key, Version: String;
begin
  Result := True;
  Key := 'SOFTWARE\Microsoft\DirectX';
  if RegValueExists(HKEY_LOCAL_MACHINE, Key, 'Version') then begin
    Version := '';
    RegQueryStringValue(HKEY_LOCAL_MACHINE, Key, 'Version', Version);
    if Length(Version) >= 4 then
      if StrToInt(Version[4]) >= 5 then
        Result := False;
  end;
end;
