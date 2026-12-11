#include "cdll_int.h"
#include "GarrysMod/IGet.h"
#include "gmod_ibaseclientdll.h"

// GENERATED: IGet (engine -> DLLs do GMod) + adaptador inverso do IBaseClientDLL
static CreateInterfaceFn s_GModAppFactory = NULL;

class CGModGetImpl : public IGet
{
public:
	virtual void OnLoadFailed( const char* reason );
	virtual const char* GameDir(  );
	virtual bool IsDedicatedServer(  );
	virtual int GetClientCount(  );
	virtual IFileSystem* FileSystem(  );
	virtual GarrysMod::Lua::ILuaShared* LuaShared(  );
	virtual GarrysMod::Lua::ILuaConVars* LuaConVars(  );
	virtual IMenuSystem* MenuSystem(  );
	virtual IResources* Resources(  );
	virtual IIntroScreen* IntroScreen(  );
	virtual IMaterialSystem* Materials(  );
	virtual IServerAddons* ServerAddons(  );
	virtual IGMHTML* HTML(  );
	virtual ISteamHTTP* SteamHTTP(  );
	virtual ISteamRemoteStorage* SteamRemoteStorage(  );
	virtual ISteamUtils* SteamUtils(  );
	virtual ISteamApps* SteamApps(  );
	virtual ISteamScreenshots* SteamScreenshots(  );
	virtual ISteamUser* SteamUser(  );
	virtual ISteamFriends* SteamFriends(  );
	virtual ISteamUGC* SteamUGC(  );
	virtual ISteamGameServer* SteamGameServer(  );
	virtual ISteamNetworking* SteamNetworking(  );
	virtual void Initialize( IFileSystem* a0 );
	virtual void ShutDown(  );
	virtual void RunSteamCallbacks(  );
	virtual void ResetSteamAPIs(  );
	virtual void SetMotionSensor( IMotionSensor* a0 );
	virtual IMotionSensor* MotionSensor(  );
	virtual int Version(  );
	virtual const char* VersionStr(  );
	virtual const char* SteamBranch(  );
	virtual IGMod_Audio* Audio(  );
	virtual const char* VersionTimeStr(  );
	virtual IAnalytics* Analytics(  );
	virtual void UpdateRichPresense( const char* status );
	virtual void ResetRichPresense(  );
	virtual const char* BaseDir(  );
	virtual void FilterText( const char* a0, char* a1, int a2, ETextFilteringContext a3, CSteamID a4 );
};

void CGModGetImpl::OnLoadFailed( const char* reason )
{
	Warning( "GMod: OnLoadFailed: %s\n", reason );
}

const char* CGModGetImpl::GameDir(  )
{
	return COM_GetModDirectory();
}

bool CGModGetImpl::IsDedicatedServer(  )
{
	return false;
}

int CGModGetImpl::GetClientCount(  )
{
	return 1;
}

IFileSystem* CGModGetImpl::FileSystem(  )
{
	return (IFileSystem *)g_pFileSystem;
}

GarrysMod::Lua::ILuaShared* CGModGetImpl::LuaShared(  )
{
	return NULL;
}

GarrysMod::Lua::ILuaConVars* CGModGetImpl::LuaConVars(  )
{
	return NULL;
}

IMenuSystem* CGModGetImpl::MenuSystem(  )
{
	return NULL;
}

IResources* CGModGetImpl::Resources(  )
{
	return NULL;
}

IIntroScreen* CGModGetImpl::IntroScreen(  )
{
	return NULL;
}

IMaterialSystem* CGModGetImpl::Materials(  )
{
	return s_GModAppFactory ? (IMaterialSystem *)s_GModAppFactory( "VMaterialSystem080", NULL ) : NULL;
}

IServerAddons* CGModGetImpl::ServerAddons(  )
{
	return NULL;
}

IGMHTML* CGModGetImpl::HTML(  )
{
	return NULL;
}

ISteamHTTP* CGModGetImpl::SteamHTTP(  )
{
	return NULL;
}

ISteamRemoteStorage* CGModGetImpl::SteamRemoteStorage(  )
{
	return NULL;
}

ISteamUtils* CGModGetImpl::SteamUtils(  )
{
	return NULL;
}

ISteamApps* CGModGetImpl::SteamApps(  )
{
	return NULL;
}

ISteamScreenshots* CGModGetImpl::SteamScreenshots(  )
{
	return NULL;
}

ISteamUser* CGModGetImpl::SteamUser(  )
{
	return NULL;
}

ISteamFriends* CGModGetImpl::SteamFriends(  )
{
	return NULL;
}

ISteamUGC* CGModGetImpl::SteamUGC(  )
{
	return NULL;
}

ISteamGameServer* CGModGetImpl::SteamGameServer(  )
{
	return NULL;
}

ISteamNetworking* CGModGetImpl::SteamNetworking(  )
{
	return NULL;
}

void CGModGetImpl::Initialize( IFileSystem* a0 )
{
	
}

void CGModGetImpl::ShutDown(  )
{
	
}

void CGModGetImpl::RunSteamCallbacks(  )
{
	
}

void CGModGetImpl::ResetSteamAPIs(  )
{
	
}

void CGModGetImpl::SetMotionSensor( IMotionSensor* a0 )
{
	
}

IMotionSensor* CGModGetImpl::MotionSensor(  )
{
	return NULL;
}

int CGModGetImpl::Version(  )
{
	return 0; // TODO(gmod): ler de garrysmod/steam.inf
}

const char* CGModGetImpl::VersionStr(  )
{
	return "0";
}

const char* CGModGetImpl::SteamBranch(  )
{
	return "";
}

IGMod_Audio* CGModGetImpl::Audio(  )
{
	return NULL;
}

const char* CGModGetImpl::VersionTimeStr(  )
{
	return "";
}

IAnalytics* CGModGetImpl::Analytics(  )
{
	return NULL;
}

void CGModGetImpl::UpdateRichPresense( const char* status )
{
	
}

void CGModGetImpl::ResetRichPresense(  )
{
	
}

const char* CGModGetImpl::BaseDir(  )
{
	return ".";
}

void CGModGetImpl::FilterText( const char* a0, char* a1, int a2, ETextFilteringContext a3, CSteamID a4 )
{
	V_strncpy( a1, a0, a2 );
}

static CGModGetImpl s_GModGet;
IGet *g_pGModGet = &s_GModGet;

class CClientDLLGModWrapper : public IBaseClientDLL
{
public:
	CClientDLLGModWrapper( IBaseClientDLL_GMod *p ) : m_p( p ), m_bInit( false ) {}
	IBaseClientDLL_GMod *m_p;
	bool m_bInit;
	virtual int Init( CreateInterfaceFn appSystemFactory, CreateInterfaceFn physicsFactory, CGlobalVarsBase *pGlobals )
	{
		s_GModAppFactory = appSystemFactory;
		return m_p->Init( appSystemFactory, physicsFactory, pGlobals, g_pGModGet );
	}
	virtual void PostInit(  )
	{
		m_p->PostInit();
	}
	virtual void Shutdown(  )
	{
		m_p->Shutdown();
	}
	virtual bool ReplayInit( CreateInterfaceFn replayFactory )
	{
		return m_p->ReplayInit(replayFactory);
	}
	virtual bool ReplayPostInit(  )
	{
		return m_p->ReplayPostInit();
	}
	virtual void LevelInitPreEntity( char const* pMapName )
	{
		m_p->LevelInitPreEntity(pMapName);
	}
	virtual void LevelInitPostEntity(  )
	{
		m_p->LevelInitPostEntity();
	}
	virtual void LevelShutdown(  )
	{
		m_p->LevelShutdown();
	}
	virtual ClientClass * GetAllClasses(  )
	{
		return m_p->GetAllClasses();
	}
	virtual int HudVidInit(  )
	{
		return m_p->HudVidInit();
	}
	virtual void HudProcessInput( bool bActive )
	{
		m_p->HudProcessInput(bActive);
	}
	virtual void HudUpdate( bool bActive )
	{
		m_p->HudUpdate(bActive);
	}
	virtual void HudReset(  )
	{
		m_p->HudReset();
	}
	virtual void HudText( const char * message )
	{
		m_p->HudText(message);
	}
	virtual void IN_ActivateMouse(  )
	{
		m_p->IN_ActivateMouse();
	}
	virtual void IN_DeactivateMouse(  )
	{
		m_p->IN_DeactivateMouse();
	}
	virtual void IN_Accumulate(  )
	{
		m_p->IN_Accumulate();
	}
	virtual void IN_ClearStates(  )
	{
		m_p->IN_ClearStates();
	}
	virtual bool IN_IsKeyDown( const char *name, bool& isdown )
	{
		return m_p->IN_IsKeyDown(name, isdown);
	}
	virtual void IN_OnMouseWheeled( int nDelta )
	{
		m_p->IN_OnMouseWheeled(nDelta);
	}
	virtual int IN_KeyEvent( int eventcode, ButtonCode_t keynum, const char *pszCurrentBinding )
	{
		return m_p->IN_KeyEvent(eventcode, keynum, pszCurrentBinding);
	}
	virtual void CreateMove( int sequence_number, float input_sample_frametime, bool active )
	{
		m_p->CreateMove(sequence_number, input_sample_frametime, active);
	}
	virtual void ExtraMouseSample( float frametime, bool active )
	{
		m_p->ExtraMouseSample(frametime, active);
	}
	virtual bool WriteUsercmdDeltaToBuffer( bf_write *buf, int from, int to, bool isnewcommand )
	{
		return m_p->WriteUsercmdDeltaToBuffer(buf, from, to, isnewcommand);
	}
	virtual void EncodeUserCmdToBuffer( bf_write& buf, int slot )
	{
		m_p->EncodeUserCmdToBuffer(buf, slot);
	}
	virtual void DecodeUserCmdFromBuffer( bf_read& buf, int slot )
	{
		m_p->DecodeUserCmdFromBuffer(buf, slot);
	}
	virtual void View_Render( vrect_t *rect )
	{
		m_p->View_Render(rect);
	}
	virtual void RenderView( const CViewSetup &view, int nClearFlags, int whatToDraw )
	{
		m_p->RenderView(view, nClearFlags, whatToDraw);
	}
	virtual void View_Fade( ScreenFade_t *pSF )
	{
		m_p->View_Fade(pSF);
	}
	virtual void SetCrosshairAngle( const QAngle& angle )
	{
		m_p->SetCrosshairAngle(angle);
	}
	virtual void InitSprite( CEngineSprite *pSprite, const char *loadname )
	{
		m_p->InitSprite(pSprite, loadname);
	}
	virtual void ShutdownSprite( CEngineSprite *pSprite )
	{
		m_p->ShutdownSprite(pSprite);
	}
	virtual int GetSpriteSize(  ) const
	{
		return m_p->GetSpriteSize();
	}
	virtual void VoiceStatus( int entindex, qboolean bTalking )
	{
		m_p->VoiceStatus(entindex, bTalking);
	}
	virtual void InstallStringTableCallback( char const *tableName )
	{
		m_p->InstallStringTableCallback(tableName);
	}
	virtual void FrameStageNotify( ClientFrameStage_t curStage )
	{
		m_p->FrameStageNotify(curStage);
	}
	virtual bool DispatchUserMessage( int msg_type, bf_read &msg_data )
	{
		return m_p->DispatchUserMessage(msg_type, msg_data);
	}
	virtual CSaveRestoreData * SaveInit( int size )
	{
		return m_p->SaveInit(size);
	}
	virtual void SaveWriteFields( CSaveRestoreData * a0, const char * a1, void * a2, datamap_t * a3, typedescription_t * a4, int a5 )
	{
		m_p->SaveWriteFields(a0, a1, a2, a3, a4, a5);
	}
	virtual void SaveReadFields( CSaveRestoreData * a0, const char * a1, void * a2, datamap_t * a3, typedescription_t * a4, int a5 )
	{
		m_p->SaveReadFields(a0, a1, a2, a3, a4, a5);
	}
	virtual void PreSave( CSaveRestoreData * a0 )
	{
		m_p->PreSave(a0);
	}
	virtual void Save( CSaveRestoreData * a0 )
	{
		m_p->Save(a0);
	}
	virtual void WriteSaveHeaders( CSaveRestoreData * a0 )
	{
		m_p->WriteSaveHeaders(a0);
	}
	virtual void ReadRestoreHeaders( CSaveRestoreData * a0 )
	{
		m_p->ReadRestoreHeaders(a0);
	}
	virtual void Restore( CSaveRestoreData * a0, bool a1 )
	{
		m_p->Restore(a0, a1);
	}
	virtual void DispatchOnRestore(  )
	{
		m_p->DispatchOnRestore();
	}
	virtual CStandardRecvProxies* GetStandardRecvProxies(  )
	{
		return m_p->GetStandardRecvProxies();
	}
	virtual void WriteSaveGameScreenshot( const char *pFilename )
	{
		m_p->WriteSaveGameScreenshot(pFilename);
	}
	virtual void EmitSentenceCloseCaption( char const *tokenstream )
	{
		m_p->EmitSentenceCloseCaption(tokenstream);
	}
	virtual void EmitCloseCaption( char const *captionname, float duration )
	{
		m_p->EmitCloseCaption(captionname, duration);
	}
	virtual bool CanRecordDemo( char *errorMsg, int length ) const
	{
		return m_p->CanRecordDemo(errorMsg, length);
	}
	virtual void OnDemoRecordStart( char const* pDemoBaseName )
	{
		m_p->OnDemoRecordStart(pDemoBaseName);
	}
	virtual void OnDemoRecordStop(  )
	{
		m_p->OnDemoRecordStop();
	}
	virtual void OnDemoPlaybackStart( char const* pDemoBaseName )
	{
		m_p->OnDemoPlaybackStart(pDemoBaseName);
	}
	virtual void OnDemoPlaybackStop(  )
	{
		m_p->OnDemoPlaybackStop();
	}
	virtual bool ShouldDrawDropdownConsole(  )
	{
		return m_p->ShouldDrawDropdownConsole();
	}
	virtual int GetScreenWidth(  )
	{
		return m_p->GetScreenWidth();
	}
	virtual int GetScreenHeight(  )
	{
		return m_p->GetScreenHeight();
	}
	virtual void WriteSaveGameScreenshotOfSize( const char *pFilename, int width, int height, bool bCreatePowerOf2Padded, bool bWriteVTF )
	{
		m_p->WriteSaveGameScreenshotOfSize(pFilename, width, height, bCreatePowerOf2Padded, bWriteVTF);
	}
	virtual bool GetPlayerView( CViewSetup &playerView )
	{
		return m_p->GetPlayerView(playerView);
	}
	virtual void SetupGameProperties( CUtlVector< XUSER_CONTEXT > &contexts, CUtlVector< XUSER_PROPERTY > &properties )
	{
		m_p->SetupGameProperties(contexts, properties);
	}
	virtual uint GetPresenceID( const char *pIDName )
	{
		return m_p->GetPresenceID(pIDName);
	}
	virtual const char * GetPropertyIdString( const uint id )
	{
		return m_p->GetPropertyIdString(id);
	}
	virtual void GetPropertyDisplayString( uint id, uint value, char *pOutput, int nBytes )
	{
		m_p->GetPropertyDisplayString(id, value, pOutput, nBytes);
	}
	virtual void StartStatsReporting( HANDLE handle, bool bArbitrated )
	{
		m_p->StartStatsReporting(handle, bArbitrated);
	}
	virtual void InvalidateMdlCache(  )
	{
		m_p->InvalidateMdlCache();
	}
	virtual void IN_SetSampleTime( float frametime )
	{
		m_p->IN_SetSampleTime(frametime);
	}
	virtual void ReloadFilesInList( IFileList *pFilesToReload )
	{
		m_p->ReloadFilesInList(pFilesToReload);
	}
	virtual bool HandleUiToggle(  )
	{
		return m_p->HandleUiToggle();
	}
	virtual bool ShouldAllowConsole(  )
	{
		return m_p->ShouldAllowConsole();
	}
	virtual CRenamedRecvTableInfo * GetRenamedRecvTableInfos(  )
	{
		return m_p->GetRenamedRecvTableInfos();
	}
	virtual CMouthInfo * GetClientUIMouthInfo(  )
	{
		return m_p->GetClientUIMouthInfo();
	}
	virtual void FileReceived( const char * fileName, unsigned int transferID )
	{
		m_p->FileReceived(fileName, transferID);
	}
	virtual const char* TranslateEffectForVisionFilter( const char *pchEffectType, const char *pchEffectName )
	{
		return m_p->TranslateEffectForVisionFilter(pchEffectType, pchEffectName);
	}
	virtual void ClientAdjustStartSoundParams( struct StartSoundParams_t& params )
	{
		m_p->ClientAdjustStartSoundParams(params);
	}
	virtual bool DisconnectAttempt(  )
	{
		return m_p->DisconnectAttempt();
	}
	virtual bool IsConnectedUserInfoChangeAllowed( IConVar *pCvar )
	{
		// TODO(gmod): stub
		return true;
	}
	virtual void IN_TouchEvent( int type, int fingerId, int x, int y )
	{
		// TODO(gmod): stub
		
	}
};

static IBaseClientDLL *GModWrapClientDLL( IBaseClientDLL *p )
{
	return new CClientDLLGModWrapper( (IBaseClientDLL_GMod *)p );
}
